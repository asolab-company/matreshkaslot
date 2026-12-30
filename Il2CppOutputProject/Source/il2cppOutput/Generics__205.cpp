#include "pch-cpp.hpp"





template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3;
template <typename T1, typename T2, typename T3>
struct InvokerActionInvoker3<T1*, T2, T3*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2 p2, T3* p3)
	{
		void* params[3] = { p1, &p2, p3 };
		method->invoker_method(methodPtr, method, obj, params, params[2]);
	}
};
template <typename R, typename T1>
struct InvokerFuncInvoker1;
template <typename R, typename T1>
struct InvokerFuncInvoker1<R, T1*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		R ret;
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4;
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct InvokerFuncInvoker4<R, T1*, T2*, T3*, T4*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2, T3* p3, T4* p4)
	{
		R ret;
		void* params[4] = { p1, p2, p3, p4 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};

struct UnsafeList_1_tA61E6EC02F0DD92BC4CAF33F438E58DF54D231B6;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3;
struct GPUDrivenSubMesh_t2D3B77E083A07816281294E54907E064B2A2A22B;
struct String_t;

IL2CPP_EXTERN_C RuntimeClass* GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var;


IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct NativeList_1_t65D0A87055D7EDBB5BECC1C277163595DB3FA2AD 
{
	UnsafeList_1_tA61E6EC02F0DD92BC4CAF33F438E58DF54D231B6* ___m_ListData;
};
struct NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430 
{
	int32_t ___key;
	int32_t ___NextEntryIndex;
	int32_t ___EntryIndex;
};
struct NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9 
{
	uint32_t ___key;
	int32_t ___NextEntryIndex;
	int32_t ___EntryIndex;
};
typedef Il2CppFullySharedGenericStruct NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC;
struct UnsafeParallelHashMapBase_2_t3926BDF4FB04D6C2633393589FE7CECEF2A91784 
{
};
struct UnsafeParallelHashMapBase_2_t9A18FC8BD7C2F6CF61BC4C9D0A6BC296C00BA588 
{
};
struct UnsafeParallelHashMapBase_2_tBE874B4CF4E4EEF1BFCB894588C1531ECD29FC66 
{
};
struct UnsafeParallelHashMapBase_2_t4BEB56A68A93431DE271544A86CF0D7AB646BE8D 
{
};
struct UnsafeParallelHashMapBase_2_t7DDB3275641E3B8541CA66BE96D7FFBAD965A4BD 
{
};
struct UnsafeParallelHashMapBase_2_t6EF274B9063900CD7AE509092675AD3C3C5AA785 
{
};
struct UnsafeParallelHashMapBase_2_tF184BD1797F90C9ED49FD14A013508126C9E3FB4 
{
};
struct UnsafeParallelHashMapBase_2_tBC1FE3E146B197F9931590FC7B98972752F64F1E 
{
};
struct UnsafeParallelHashMapBase_2_t564D6976AEAC8E44C86E25C7706F0A782638F029 
{
};
struct UnsafeParallelHashMapBase_2_t44EBDA53D3EEDC68F97D3851B46AE92FCB2A8E69 
{
};
struct UnsafeParallelHashMapBase_2_t1D4F6287573C24BB4C666A37B0E387EC687FD979 
{
};
struct UnsafeParallelHashMapBase_2_t68BCAA3D8EB589C7C8CA82673CFB0BFEEA0102A3 
{
};
struct UnsafeParallelHashMapBase_2_t948E0DE0CF62A57F84191A3229EBF4B6C0C7AB35 
{
};
struct UnsafeParallelHashMapBase_2_t7FA7CD696E3A36782E62C8DA0FEFF91E3B174139 
{
};
struct UnsafeParallelHashMapBase_2_tC2B0CCBC8B766F7470667C82FEA3B134CD1974E3 
{
};
struct UnsafeParallelHashMapBase_2_tB919F9F0DD0043ED781641D45E484705495DE620 
{
};
struct BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 
{
	uint32_t ___value;
};
struct BatchMaterialID_tF9E95833BB1C35A6D14D47CF4EC8A6EB7D15D65C 
{
	uint32_t ___value;
};
struct BatchMeshID_t34167B7C1D0503C43A01A7BD213DFC367525D2A0 
{
	uint32_t ___value;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 
{
	union
	{
		struct
		{
			uint64_t ___m_rawData;
		};
		uint8_t EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8__padding[8];
	};
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};
#pragma pack(push, tp, 1)
struct FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B 
{
	union
	{
		struct
		{
			union
			{
				#pragma pack(push, tp, 1)
				struct
				{
					uint64_t ___byte0000;
				};
				#pragma pack(pop, tp)
				struct
				{
					uint64_t ___byte0000_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0008_OffsetPadding[8];
					uint64_t ___byte0008;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0008_OffsetPadding_forAlignmentOnly[8];
					uint64_t ___byte0008_forAlignmentOnly;
				};
			};
		};
		uint8_t FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B__padding[16];
	};
};
#pragma pack(pop, tp)
struct GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB 
{
	int16_t ___U3CindexU3Ek__BackingField;
};
struct GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 
{
	int16_t ___U3CindexU3Ek__BackingField;
};
struct GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB 
{
	uint64_t ___U3CcomponentsMaskU3Ek__BackingField;
};
struct GPUDrivenMaterialData_t1834AD299C8285768A90D366285F54ED98BE98B0 
{
	uint32_t ___data;
};
struct GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 
{
	int32_t ___U3CindexU3Ek__BackingField;
};
struct GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 
{
	int32_t ___index;
};
struct InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B 
{
	int32_t ___U3CindexU3Ek__BackingField;
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3 
{
	int64_t ___m_value;
};
struct JobHandle_t374D46A031662691EFC9054233E82AB29B0C13DD 
{
	uint64_t ___jobGroup;
	int32_t ___version;
};
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	uint32_t ___m_value;
};
struct UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F 
{
	union
	{
		#pragma pack(push, tp, 1)
		struct
		{
			uint8_t* ___values;
		};
		#pragma pack(pop, tp)
		struct
		{
			uint8_t* ___values_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___keys_OffsetPadding[8];
			uint8_t* ___keys;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___keys_OffsetPadding_forAlignmentOnly[8];
			uint8_t* ___keys_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___next_OffsetPadding[16];
			uint8_t* ___next;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___next_OffsetPadding_forAlignmentOnly[16];
			uint8_t* ___next_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___buckets_OffsetPadding[24];
			uint8_t* ___buckets;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___buckets_OffsetPadding_forAlignmentOnly[24];
			uint8_t* ___buckets_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___keyCapacity_OffsetPadding[32];
			int32_t ___keyCapacity;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___keyCapacity_OffsetPadding_forAlignmentOnly[32];
			int32_t ___keyCapacity_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___bucketCapacityMask_OffsetPadding[36];
			int32_t ___bucketCapacityMask;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___bucketCapacityMask_OffsetPadding_forAlignmentOnly[36];
			int32_t ___bucketCapacityMask_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___allocatedIndexLength_OffsetPadding[40];
			int32_t ___allocatedIndexLength;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___allocatedIndexLength_OffsetPadding_forAlignmentOnly[40];
			int32_t ___allocatedIndexLength_forAlignmentOnly;
		};
	};
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A 
{
	uint16_t ___Index;
	uint16_t ___Version;
};
struct LodSelectionCurve_t5E3F99BC782C22E828074538B8B43051FF859713 
{
	float ___m_LodSlope;
	float ___m_LodBias;
};
struct NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A 
{
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___key;
	int32_t ___NextEntryIndex;
	int32_t ___EntryIndex;
};
struct NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37 
{
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___key;
	int32_t ___NextEntryIndex;
	int32_t ___EntryIndex;
};
struct NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720 
{
	GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___key;
	int32_t ___NextEntryIndex;
	int32_t ___EntryIndex;
};
struct UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635 
{
	uint8_t* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
struct UnsafeList_1_tD1011A1AF0559A567018BEF6C322DD113C7C3585 
{
	GPUDrivenSubMesh_t2D3B77E083A07816281294E54907E064B2A2A22B* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
#pragma pack(push, tp, 1)
struct FixedBytes64Align8_tEBCEF9BC755935C9D635BF3723BB878B83E6FFE7 
{
	union
	{
		struct
		{
			union
			{
				#pragma pack(push, tp, 1)
				struct
				{
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0000;
				};
				#pragma pack(pop, tp)
				struct
				{
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0000_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0016_OffsetPadding[16];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0016;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0016_OffsetPadding_forAlignmentOnly[16];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0016_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0032_OffsetPadding[32];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0032;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0032_OffsetPadding_forAlignmentOnly[32];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0032_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0048_OffsetPadding[48];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0048;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0048_OffsetPadding_forAlignmentOnly[48];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0048_forAlignmentOnly;
				};
			};
		};
		uint8_t FixedBytes64Align8_tEBCEF9BC755935C9D635BF3723BB878B83E6FFE7__padding[64];
	};
};
#pragma pack(pop, tp)
struct GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 
{
	BatchMaterialID_tF9E95833BB1C35A6D14D47CF4EC8A6EB7D15D65C ___materialID;
	GPUDrivenMaterialData_t1834AD299C8285768A90D366285F54ED98BE98B0 ___data;
};
struct MotionVectorGenerationMode_tE87C61556749260EF5429A0F8FE55DAD30EEAFCB 
{
	int32_t ___value__;
};
struct ShadowCastingMode_tF30806698B37CF120A1A506BD7549EAF308E7C6D 
{
	int32_t ___value__;
};
struct AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 
{
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___cameraID;
	JobHandle_t374D46A031662691EFC9054233E82AB29B0C13DD ___jobHandle;
};
struct RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA 
{
	NativeList_1_t65D0A87055D7EDBB5BECC1C277163595DB3FA2AD ___m_RefreshPos;
};
struct FixedList64Bytes_1_t90539FD774D797E64521F0EF142DDE4895D7E48B 
{
	alignas(8) FixedBytes64Align8_tEBCEF9BC755935C9D635BF3723BB878B83E6FFE7 ___data;
};
struct RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C 
{
	uint8_t ___layer;
	uint32_t ___renderingLayerMask;
	int32_t ___motionMode;
	int32_t ___shadowCastingMode;
	bool ___staticShadowCaster;
	int32_t ___rendererPriority;
	bool ___supportsIndirect;
};
struct RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_marshaled_pinvoke
{
	uint8_t ___layer;
	uint32_t ___renderingLayerMask;
	int32_t ___motionMode;
	int32_t ___shadowCastingMode;
	int32_t ___staticShadowCaster;
	int32_t ___rendererPriority;
	int32_t ___supportsIndirect;
};
struct RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_marshaled_com
{
	uint8_t ___layer;
	uint32_t ___renderingLayerMask;
	int32_t ___motionMode;
	int32_t ___shadowCastingMode;
	int32_t ___staticShadowCaster;
	int32_t ___rendererPriority;
	int32_t ___supportsIndirect;
};
struct UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 
{
	UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635 ___meshLods;
	UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635 ___crossFades;
};
struct EmbeddedArray64_1_t40B70A170260009F23E16506CE418B52748B8EE0 
{
	FixedList64Bytes_1_t90539FD774D797E64521F0EF142DDE4895D7E48B ___m_FixedArray;
	UnsafeList_1_tD1011A1AF0559A567018BEF6C322DD113C7C3585 ___m_List;
	int32_t ___m_Length;
	bool ___m_Created;
	bool ___m_IsEmbedded;
};
struct NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40 
{
	RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___key;
	int32_t ___NextEntryIndex;
	int32_t ___EntryIndex;
};
struct MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 
{
	BatchMeshID_t34167B7C1D0503C43A01A7BD213DFC367525D2A0 ___meshID;
	int32_t ___meshLodCount;
	LodSelectionCurve_t5E3F99BC782C22E828074538B8B43051FF859713 ___meshLodSelectionCurve;
	EmbeddedArray64_1_t40B70A170260009F23E16506CE418B52748B8EE0 ___subMeshes;
};
struct MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_marshaled_pinvoke
{
	BatchMeshID_t34167B7C1D0503C43A01A7BD213DFC367525D2A0 ___meshID;
	int32_t ___meshLodCount;
	LodSelectionCurve_t5E3F99BC782C22E828074538B8B43051FF859713 ___meshLodSelectionCurve;
	EmbeddedArray64_1_t40B70A170260009F23E16506CE418B52748B8EE0 ___subMeshes;
};
struct MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_marshaled_com
{
	BatchMeshID_t34167B7C1D0503C43A01A7BD213DFC367525D2A0 ___meshID;
	int32_t ___meshLodCount;
	LodSelectionCurve_t5E3F99BC782C22E828074538B8B43051FF859713 ___meshLodSelectionCurve;
	EmbeddedArray64_1_t40B70A170260009F23E16506CE418B52748B8EE0 ___subMeshes;
};
struct BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_StaticFields
{
	BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___Null;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticFields
{
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___Invalid;
};
struct GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_StaticFields
{
	GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___Invalid;
};
struct GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_StaticFields
{
	GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___Invalid;
};
struct GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_StaticFields
{
	GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___Invalid;
};
struct InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_StaticFields
{
	InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___Invalid;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m2A4E280161EB49D00638D53A899FB30E8E5F77A7 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline (void* ___0_destination, int32_t ___1_index, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m12FD3B3C75B64387D701C2D9EB19697D7E7610EB_inline (void* ___0_destination, int32_t ___1_index, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m249C404446927FEB203E6AD79ED13DF03C145C31 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m8026E2906AF3B529524AD461E95AE8587EA0351C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 UnsafeUtility_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m9DF60BDDD2D97F4698DE60FC10AFF55D05A2A5BA_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mBDE4113D757F1E82E87751C10514C85B2A6EB8ED (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mFA981360D3AC4E360FA62DF38D65F0BA1586E7B8_inline (void* ___0_destination, int32_t ___1_index, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mF133A69D4877554E51068D7FCF8D4C95AB8AD733 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8B82E201DE028A7C902A4F7EEA0773711EB64A4 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 UnsafeUtility_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m91A8DFC7D2DAC2E1F7981EC8781EFD7B9C70DF57_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mF02F7DB242187EC5471CFC75CCD349B062FC1E5C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m0424420FEBF3D36186DDF3DBAC96A0E9C9A47479_inline (void* ___0_destination, int32_t ___1_index, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_mD11CEA33F53AE633D88B77C54AE93772DFD5BDA8 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8424BCBA1D4AF1C528145AFDF6D7E0D6BDF4FB9 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B UnsafeUtility_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m736A750F62D9A13A3FFF65BC1596C698C032BA62_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m303CB653CFA0193872E6401C3AB477422600A05E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline (void* ___0_destination, int32_t ___1_index, int32_t ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1674FCBB4E801C3661CAF093B9A67372E941D6CA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA06ED1EE42B9D717F157327DA313CD566044415B (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m076BC1A2C43C90C3B6339E113229C2F57B68F9FA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m3EF22E77FD89D3F173F2765EB48D7B5444253A4A_inline (void* ___0_destination, int32_t ___1_index, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_mD6C363BA4ACB7A36E053FC0053548C1A416301BA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m5EC589AD1D85865C771A8CDAEC5B5E74F6F84503 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 UnsafeUtility_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_mD47E81510996E6745448C158008FE1D951F7CEF7_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mFAE22C69C62A7145552D86382D86AC1A167E60A8 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_mD368F0121242E308CA4DE066DC4A24031D96D837_inline (void* ___0_destination, int32_t ___1_index, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m659DF1CD13BEE9A46D82371510EA72BE20239E86 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m0A9A7FB0BF628352DE65EFBCAD7D808B33A39C2F (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 UnsafeUtility_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m78D393244AE9DB6087289F62A03CC8D511DD59AD_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m1EC5C9A9BA58CC0BBFDC75975173804464170F08 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* ___2_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline (void* ___0_destination, int32_t ___1_index, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m28428FB35F02D212431424B6FD2B92D5355C7F5B_inline (void* ___0_destination, int32_t ___1_index, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_mEE9CC52EACF5132334229E0AB3F545EF1C765A01 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m4747CB64EA56EAD76A51C02360AF76A16EC792DA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* ___1_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 UnsafeUtility_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_mEA5813F9F52226D25070F7CAB54D7A42A93D1A99_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA314830A3A4467B5185598C47BC03C361D5EE724 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* ___2_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline (void* ___0_destination, int32_t ___1_index, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m63926DD935282F82E4D40555E7A50C7B5CD8FF09 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mF130E61256FD53450B7D165C6644AEADBD5DA11C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* ___1_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB UnsafeUtility_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m73DBB4FFBC395296500D6798B505ACC6FF801F11_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA97E54DD1AFA60AF9CFBD1659495017DD08EE3BB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___1_key, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* ___2_item, NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* ___3_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mD5353403A4B3B0DE4481BF95364C8A779D7844A9 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mD5168D2ACE77C7A275733405552B063DCAB1FE2A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* ___1_item, NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* ___2_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE3C020F50771D2E519B91C741B037221CC6F554C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m4000DCBA4A63C9AFEA740497120F24B831843F4D_inline (void* ___0_destination, int32_t ___1_index, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_mEEAC40515D21D56B2781A25D06FC53342AB3E38A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mE6FF23D67B1F7CBA7AFE94CD08B5005630C7B6CB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 UnsafeUtility_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0C2F0F619F7A194CE0F8501FAB62F1685DF7AA20_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB45EC00F8C9837B7001089D6B90CBDEB51E23499 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m648345BC5E0C89BB1D2D2081A60A810775B59DBB_inline (void* ___0_destination, int32_t ___1_index, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_mF7CFE9F7FDD330B6F0C3FFD0F5102C8F3F6F91B1 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mCA7B59C1FDE82C78FDDDA6E515CB38E80A606915 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 UnsafeUtility_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m9AE6937F1C88719D584B9B0ADC8A68CC360B097C_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE2C5EE89A814A100E13F8EAD501B8DB089A40CC4 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m6D1540D42A8EE44D47CB56D315363761D9DFEE52_inline (void* ___0_destination, int32_t ___1_index, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m813DCD6409E17773B9368D11A1E9F501BD8DF2DD (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mB9A4D53C4CCBE48A7A1CA37934000C967B406A0C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA UnsafeUtility_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m3EA1723BACB0A922F21858182930434BDC9A3C77_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB140742C9C3F12CD8ACBA4C0E021F3B6467BEA0C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mE89048CF1AE03D5A403F0803054D2FD1188E065E_inline (void* ___0_destination, int32_t ___1_index, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m2756E334D1CB81776D701AD680D7FC05C527BDE3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C UnsafeUtility_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m1D0958F147D156EAE5F7923BF4C54DF829DD139A_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m27D99D4748908AD32E2ABD0E9D500AB273E95472 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* ___2_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m160A59E94DEA159463EE4B108FBFDD20FE8B0FA5 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* ___2_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___3_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m51A335150E1A97341B5B26C51A4D6A1E9E22077B_inline (void* ___0_destination, int32_t ___1_index, uint32_t ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m123619A6F4DD21460F7E579C045E49A1FC4BA8D0_inline (void* ___0_destination, int32_t ___1_index, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mE0EF6F955E612ACA06F0FDBBFB38DD4BE0B8F935 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t UnsafeUtility_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m335C71055C91FBF26856BB3CD0D46389B09E3DBA_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m248F740C6792C098BB6C459E52B74F0C57CDAB8E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* ___1_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 UnsafeUtility_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mB1639D0761240011E68373C19F8207EF9AFE323C_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mD92D045EEF2924F34201C5FDD37C518119E6AAF3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___3_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m475951E7CC7340CD7435501FBF324A607B075894 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m13CE9306AEC1FD1A6E7BB893EDB9CE5ADE926996 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m9C0FADCA718C9341E229CEE17C8FE4855AC72880_inline (void* ___0_destination, int32_t ___1_index, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m2836CE0158C767C0536DD0FC09F67D828242F217_inline (void* ___0_destination, int32_t ___1_index, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 UnsafeUtilityInternal_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mDC8A7125EE74C940B9F940440D412BA4B3A42575_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 UnsafeUtilityInternal_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_mB00BADAC0C27D3EBF922C4D9514DBAFFE7570306_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m928C03583A890EBB13B0D513BE645F09336721CE_inline (void* ___0_destination, int32_t ___1_index, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 UnsafeUtilityInternal_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m03D847364989884CB1A8D031CFBB7BAACDF29EB2_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m39E616761CBEF0A17EEAB0E1991D403D973B807F_inline (void* ___0_destination, int32_t ___1_index, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B UnsafeUtilityInternal_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m6FD81C4AA7D25C02FAA41E4FDDA346959381646F_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m6CE8AF6F42FA98657985C680DB85747DAC856E2F_inline (void* ___0_destination, int32_t ___1_index, int32_t ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeUtilityInternal_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m0B7B877C8F00DCC1C95D7124B3B0D83C6D492345_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m6CD1CF498DA3ED862B05EC97BA62DCA6066D8FB4_inline (void* ___0_destination, int32_t ___1_index, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 UnsafeUtilityInternal_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m11FC059EDD11872BC9AA0E4A69DE23575103FCB9_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m65C4B6E992246FAE83AA242138AF39C72B71BF01_inline (void* ___0_destination, int32_t ___1_index, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 UnsafeUtilityInternal_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m25474EB27C8162D7A4BDF444168565682AC81612_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m7886C76825D19244F9DB2ACC29DF1BAF7F3A0C0B_inline (void* ___0_destination, int32_t ___1_index, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m19B4012CB1284CF84BD2F435B8F719A3209957A8_inline (void* ___0_destination, int32_t ___1_index, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB UnsafeUtilityInternal_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m0C048047EB886D78B484166DCB014DF594B085BD_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 UnsafeUtilityInternal_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m986ED2902CE4A51ABE99D9309F33BEE50D219A80_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m891550514A2106C446148AA51E67D17649CF30DB_inline (void* ___0_destination, int32_t ___1_index, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m4E657D67A0253D6AA48A0AF0834D8B8B4D986C48_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m6250718DA85CD6D73D6A530FDBABAA5BEC80FBEC_inline (void* ___0_destination, int32_t ___1_index, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0863D7A09467FAC3CAE8A852D088E9E980F02756_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m7BCF5EFEDF647DC9596F1373B28B3C221D5822C2_inline (void* ___0_destination, int32_t ___1_index, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 UnsafeUtilityInternal_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_mFD8E968B6D42F987231C2D4D4433BC15E231FB83_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_mDDFE60F82919342F5E0C0A543FC632C7EB280548_inline (void* ___0_destination, int32_t ___1_index, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA UnsafeUtilityInternal_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m16D3B69EA055A6CF9D648589E64A82CD06C3E584_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m41C04F72F56004722939AD5969E0C101465ACEEA_inline (void* ___0_destination, int32_t ___1_index, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C UnsafeUtilityInternal_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mC6AFEEF7260AB50C6AC741C83424DB3F59ECA569_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m2A3A6B90150B69BBDEE5319C3CE02AF8B872B64B_inline (void* ___0_destination, int32_t ___1_index, uint32_t ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mC894FFD95AE5BB522BB5DF619885A81FCD2618BF_inline (void* ___0_destination, int32_t ___1_index, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t UnsafeUtilityInternal_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_mAA4A4AC11C7C0784A0566FAE86EFBAD08CF4126D_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 UnsafeUtilityInternal_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m3358302574C84901BFC17BF5A4E83AD5C5475245_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m2A4E280161EB49D00638D53A899FB30E8E5F77A7 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_mFD118070AA2BCB8A85D53603174A52832EB3050E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline (void* ___0_destination, int32_t ___1_index, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m12FD3B3C75B64387D701C2D9EB19697D7E7610EB_inline (void* ___0_destination, int32_t ___1_index, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410 (EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8* __this, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_mE82B7E3A1D09F69CA4B59D35F16E1D92327F5482 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t* UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6 (int32_t ___0_capacity, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE (int32_t ___0_capacity, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m249C404446927FEB203E6AD79ED13DF03C145C31 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8 (EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8* __this, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m8026E2906AF3B529524AD461E95AE8587EA0351C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 UnsafeUtility_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m9DF60BDDD2D97F4698DE60FC10AFF55D05A2A5BA_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mBDE4113D757F1E82E87751C10514C85B2A6EB8ED (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m7A37D4E4CD85741EAAC6708ABF15225E890462CA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mFA981360D3AC4E360FA62DF38D65F0BA1586E7B8_inline (void* ___0_destination, int32_t ___1_index, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_mF5114721941056964CDDCE69FFF1A673D58A5058 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mF133A69D4877554E51068D7FCF8D4C95AB8AD733 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8B82E201DE028A7C902A4F7EEA0773711EB64A4 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 UnsafeUtility_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m91A8DFC7D2DAC2E1F7981EC8781EFD7B9C70DF57_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mF02F7DB242187EC5471CFC75CCD349B062FC1E5C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m95AEEDDEE4F8EF7799E576C4200DE9AB4A8E8617 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m0424420FEBF3D36186DDF3DBAC96A0E9C9A47479_inline (void* ___0_destination, int32_t ___1_index, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_mD734AC19637510F762B3A5FB670165738FD054F6 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_mD11CEA33F53AE633D88B77C54AE93772DFD5BDA8 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8424BCBA1D4AF1C528145AFDF6D7E0D6BDF4FB9 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B UnsafeUtility_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m736A750F62D9A13A3FFF65BC1596C698C032BA62_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m303CB653CFA0193872E6401C3AB477422600A05E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m39FE894BA94CE599A88754EA557C94F44D2D1737 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline (void* ___0_destination, int32_t ___1_index, int32_t ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_mED21702B3AE4B541003D6FE8B4EA7317604872AE (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1674FCBB4E801C3661CAF093B9A67372E941D6CA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA06ED1EE42B9D717F157327DA313CD566044415B (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m076BC1A2C43C90C3B6339E113229C2F57B68F9FA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m6CF6F9E1D5CA27DBCA20CD120609F242999F4FE2 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m3EF22E77FD89D3F173F2765EB48D7B5444253A4A_inline (void* ___0_destination, int32_t ___1_index, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_mE150F8914132C089DC8391927B15A1A81A5A9013 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_mD6C363BA4ACB7A36E053FC0053548C1A416301BA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m5EC589AD1D85865C771A8CDAEC5B5E74F6F84503 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 UnsafeUtility_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_mD47E81510996E6745448C158008FE1D951F7CEF7_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mFAE22C69C62A7145552D86382D86AC1A167E60A8 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m26202E68D39C048DC9689A6C9CBA75AD7581D68E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_mD368F0121242E308CA4DE066DC4A24031D96D837_inline (void* ___0_destination, int32_t ___1_index, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m8D35E2317D768B38C977041A308A96FC0F2323BC (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m659DF1CD13BEE9A46D82371510EA72BE20239E86 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m0A9A7FB0BF628352DE65EFBCAD7D808B33A39C2F (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 UnsafeUtility_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m78D393244AE9DB6087289F62A03CC8D511DD59AD_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m1EC5C9A9BA58CC0BBFDC75975173804464170F08 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* ___2_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_mB3658AC7EE6C5A992C6BCA33FA60174FB3D03909 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline (void* ___0_destination, int32_t ___1_index, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m28428FB35F02D212431424B6FD2B92D5355C7F5B_inline (void* ___0_destination, int32_t ___1_index, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C (GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* __this, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m31B847459B4B643D11FF77D47DA8F026D8D4B604 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_mEE9CC52EACF5132334229E0AB3F545EF1C765A01 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool GPUArchetypeHandle_Equals_mFE673CC36DDBA65242C25B256411A4EFA1638C1C (GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* __this, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m4747CB64EA56EAD76A51C02360AF76A16EC792DA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* ___1_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 UnsafeUtility_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_mEA5813F9F52226D25070F7CAB54D7A42A93D1A99_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA314830A3A4467B5185598C47BC03C361D5EE724 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* ___2_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m714D0A71EAFA6F35B0E880902FB560BB9BFC7BE3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline (void* ___0_destination, int32_t ___1_index, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m9C278F684024644E9E0DC4DFED45DC9583DD427B (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m63926DD935282F82E4D40555E7A50C7B5CD8FF09 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mF130E61256FD53450B7D165C6644AEADBD5DA11C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* ___1_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB UnsafeUtility_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m73DBB4FFBC395296500D6798B505ACC6FF801F11_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA97E54DD1AFA60AF9CFBD1659495017DD08EE3BB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___1_key, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* ___2_item, NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_mF04BBF036BF2BA49D78A0DE187F3EA4C75BF78D0 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t GPUComponentSet_GetHashCode_mD21ED0964434E73545827D58153D059227B51B21 (GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* __this, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m8666690477389E4107F65CD687860A9A7C9C4A66 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mD5353403A4B3B0DE4481BF95364C8A779D7844A9 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool GPUComponentSet_Equals_m3DD5426BBAA2E39886586340DA810AB11DFBC28C (GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* __this, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mD5168D2ACE77C7A275733405552B063DCAB1FE2A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* ___1_item, NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* ___2_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE3C020F50771D2E519B91C741B037221CC6F554C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m3C4FCEEAB1A5ADFBC6AA46BB1917BD5A03E3270A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m4000DCBA4A63C9AFEA740497120F24B831843F4D_inline (void* ___0_destination, int32_t ___1_index, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295 (int32_t* __this, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m74ED5DD84AB7874960EF998B40E686089BD1175E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_mEEAC40515D21D56B2781A25D06FC53342AB3E38A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Int32_Equals_mC819D19A661B95BE253FB1769FD4D91961D20722 (int32_t* __this, int32_t ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mE6FF23D67B1F7CBA7AFE94CD08B5005630C7B6CB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 UnsafeUtility_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0C2F0F619F7A194CE0F8501FAB62F1685DF7AA20_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB45EC00F8C9837B7001089D6B90CBDEB51E23499 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m149B2B0CDA9DAD3329A502109CB2A996184900AB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m648345BC5E0C89BB1D2D2081A60A810775B59DBB_inline (void* ___0_destination, int32_t ___1_index, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m8EC8B0C7053357ACE49F4C97A3C72D1B93B677CC (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_mF7CFE9F7FDD330B6F0C3FFD0F5102C8F3F6F91B1 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mCA7B59C1FDE82C78FDDDA6E515CB38E80A606915 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 UnsafeUtility_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m9AE6937F1C88719D584B9B0ADC8A68CC360B097C_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE2C5EE89A814A100E13F8EAD501B8DB089A40CC4 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_mD146BC4DD22225F8BDB463937AEF4BC890A26729 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m6D1540D42A8EE44D47CB56D315363761D9DFEE52_inline (void* ___0_destination, int32_t ___1_index, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_value, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_mE8FEDEB79D1BC942C4519FE85AE31C4A44DF5600 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m813DCD6409E17773B9368D11A1E9F501BD8DF2DD (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mB9A4D53C4CCBE48A7A1CA37934000C967B406A0C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA UnsafeUtility_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m3EA1723BACB0A922F21858182930434BDC9A3C77_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB140742C9C3F12CD8ACBA4C0E021F3B6467BEA0C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_mFA60BE89EF3CF20518AE190EF2315D1F194CC1BB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mE89048CF1AE03D5A403F0803054D2FD1188E065E_inline (void* ___0_destination, int32_t ___1_index, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t RangeKey_GetHashCode_mC38845B6A1CC657D6F6B1149E7448AA6A3EF3257 (RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C* __this, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m066DE42A3E6A6AD9DBA21D7A55A2C4CDC8642EFA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m2756E334D1CB81776D701AD680D7FC05C527BDE3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C UnsafeUtility_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m1D0958F147D156EAE5F7923BF4C54DF829DD139A_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool RangeKey_Equals_m05E612C122D91758588CEB7529751045E6F09493 (RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C* __this, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m27D99D4748908AD32E2ABD0E9D500AB273E95472 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* ___2_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m160A59E94DEA159463EE4B108FBFDD20FE8B0FA5 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* ___2_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m062859F6166ADDBD3FBEB99A5054B3F803FB9C0C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m51A335150E1A97341B5B26C51A4D6A1E9E22077B_inline (void* ___0_destination, int32_t ___1_index, uint32_t ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m123619A6F4DD21460F7E579C045E49A1FC4BA8D0_inline (void* ___0_destination, int32_t ___1_index, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC (uint32_t* __this, const RuntimeMethod* method) ;
inline void UnsafeParallelHashMapBase_2_FreeEntry_m63462B794F2F85154AB0FE81083D41346288407D (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mE0EF6F955E612ACA06F0FDBBFB38DD4BE0B8F935 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t UnsafeUtility_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m335C71055C91FBF26856BB3CD0D46389B09E3DBA_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UInt32_Equals_m6BE590F34B71E27978E9146437F73A6448BA01A3 (uint32_t* __this, uint32_t ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m248F740C6792C098BB6C459E52B74F0C57CDAB8E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* ___1_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___2_it, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 UnsafeUtility_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mB1639D0761240011E68373C19F8207EF9AFE323C_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mD92D045EEF2924F34201C5FDD37C518119E6AAF3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___3_it, const RuntimeMethod* method) ;
inline int32_t UnsafeParallelHashMapBase_2_AllocEntry_m46A94345BFAA8521AC5B6A55286168FBEBBC29A2 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared)(___0_data, ___1_threadIndex, method);
}
inline void UnsafeParallelHashMapBase_2_FreeEntry_mBE1A991E8874BDFD8D87073F9313D91A655E3ACE (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method)
{
	((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared)(___0_data, ___1_idx, ___2_threadIndex, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapData_ReallocateHashMap_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m475951E7CC7340CD7435501FBF324A607B075894 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_newCapacity, int64_t ___2_newBucketCapacity, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___3_label, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m13CE9306AEC1FD1A6E7BB893EDB9CE5ADE926996 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___2_it, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeUtility_MemSet_mAD9596274C9CDC92391B16DDAAC0783355693653 (void* ___0_destination, uint8_t ___1_value, int64_t ___2_size, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Interlocked_Add_m2455208C56EEFD8832AEAD8AF7368A3FEB33A73C (int32_t* ___0_location1, int32_t ___1_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t math_min_m0D183243301588F5000801E35B451374CD10DFC1_inline (int32_t ___0_x, int32_t ___1_y, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m9C0FADCA718C9341E229CEE17C8FE4855AC72880_inline (void* ___0_destination, int32_t ___1_index, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m2836CE0158C767C0536DD0FC09F67D828242F217_inline (void* ___0_destination, int32_t ___1_index, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 UnsafeUtilityInternal_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mDC8A7125EE74C940B9F940440D412BA4B3A42575_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 UnsafeUtilityInternal_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_mB00BADAC0C27D3EBF922C4D9514DBAFFE7570306_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m928C03583A890EBB13B0D513BE645F09336721CE_inline (void* ___0_destination, int32_t ___1_index, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 UnsafeUtilityInternal_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m03D847364989884CB1A8D031CFBB7BAACDF29EB2_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m39E616761CBEF0A17EEAB0E1991D403D973B807F_inline (void* ___0_destination, int32_t ___1_index, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B UnsafeUtilityInternal_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m6FD81C4AA7D25C02FAA41E4FDDA346959381646F_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m6CE8AF6F42FA98657985C680DB85747DAC856E2F_inline (void* ___0_destination, int32_t ___1_index, int32_t ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeUtilityInternal_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m0B7B877C8F00DCC1C95D7124B3B0D83C6D492345_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m6CD1CF498DA3ED862B05EC97BA62DCA6066D8FB4_inline (void* ___0_destination, int32_t ___1_index, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 UnsafeUtilityInternal_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m11FC059EDD11872BC9AA0E4A69DE23575103FCB9_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m65C4B6E992246FAE83AA242138AF39C72B71BF01_inline (void* ___0_destination, int32_t ___1_index, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 UnsafeUtilityInternal_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m25474EB27C8162D7A4BDF444168565682AC81612_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m7886C76825D19244F9DB2ACC29DF1BAF7F3A0C0B_inline (void* ___0_destination, int32_t ___1_index, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m19B4012CB1284CF84BD2F435B8F719A3209957A8_inline (void* ___0_destination, int32_t ___1_index, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB UnsafeUtilityInternal_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m0C048047EB886D78B484166DCB014DF594B085BD_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 UnsafeUtilityInternal_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m986ED2902CE4A51ABE99D9309F33BEE50D219A80_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m891550514A2106C446148AA51E67D17649CF30DB_inline (void* ___0_destination, int32_t ___1_index, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m4E657D67A0253D6AA48A0AF0834D8B8B4D986C48_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m6250718DA85CD6D73D6A530FDBABAA5BEC80FBEC_inline (void* ___0_destination, int32_t ___1_index, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0863D7A09467FAC3CAE8A852D088E9E980F02756_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m7BCF5EFEDF647DC9596F1373B28B3C221D5822C2_inline (void* ___0_destination, int32_t ___1_index, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 UnsafeUtilityInternal_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_mFD8E968B6D42F987231C2D4D4433BC15E231FB83_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_mDDFE60F82919342F5E0C0A543FC632C7EB280548_inline (void* ___0_destination, int32_t ___1_index, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA UnsafeUtilityInternal_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m16D3B69EA055A6CF9D648589E64A82CD06C3E584_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m41C04F72F56004722939AD5969E0C101465ACEEA_inline (void* ___0_destination, int32_t ___1_index, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C UnsafeUtilityInternal_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mC6AFEEF7260AB50C6AC741C83424DB3F59ECA569_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m2A3A6B90150B69BBDEE5319C3CE02AF8B872B64B_inline (void* ___0_destination, int32_t ___1_index, uint32_t ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mC894FFD95AE5BB522BB5DF619885A81FCD2618BF_inline (void* ___0_destination, int32_t ___1_index, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t UnsafeUtilityInternal_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_mAA4A4AC11C7C0784A0566FAE86EFBAD08CF4126D_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 UnsafeUtilityInternal_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m3358302574C84901BFC17BF5A4E83AD5C5475245_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_mA8E001E3E09C5124694EAE2E3667EE745A568A20 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m2A4E280161EB49D00638D53A899FB30E8E5F77A7(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_mFD118070AA2BCB8A85D53603174A52832EB3050E(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m12FD3B3C75B64387D701C2D9EB19697D7E7610EB_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m2A4E280161EB49D00638D53A899FB30E8E5F77A7(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_mE82B7E3A1D09F69CA4B59D35F16E1D92327F5482(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mCF142C3630C98FF3A21DE2436C0C11DA37BAB4E2 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m2A4E280161EB49D00638D53A899FB30E8E5F77A7(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m249C404446927FEB203E6AD79ED13DF03C145C31(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m12FD3B3C75B64387D701C2D9EB19697D7E7610EB_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mDBEAC941649F44DE947B9A6CE79ACEF283481E11 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_17 = ___1_key;
		bool L_18;
		L_18 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m2A4E280161EB49D00638D53A899FB30E8E5F77A7 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___3_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m8026E2906AF3B529524AD461E95AE8587EA0351C(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m8026E2906AF3B529524AD461E95AE8587EA0351C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___2_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_24 = L_23->___key;
		bool L_25;
		L_25 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m9DF60BDDD2D97F4698DE60FC10AFF55D05A2A5BA_inline((void*)L_35, L_36, NULL);
		*(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m5D9AA4B6C75E8DC577879B38C874B4BC01D727E5 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___1_it, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6* L_9 = ___2_item;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_10 = (*(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6*)L_9);
		UnsafeUtility_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m12FD3B3C75B64387D701C2D9EB19697D7E7610EB_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_mBE2399B9B99336FDA3ACC8A5CEC9AD7190B2D6AD (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mBDE4113D757F1E82E87751C10514C85B2A6EB8ED(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m7A37D4E4CD85741EAAC6708ABF15225E890462CA(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mFA981360D3AC4E360FA62DF38D65F0BA1586E7B8_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mBDE4113D757F1E82E87751C10514C85B2A6EB8ED(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_mF5114721941056964CDDCE69FFF1A673D58A5058(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mFE8E39D6E6A68E0D5C0737BD1C088B946CD2D723 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mBDE4113D757F1E82E87751C10514C85B2A6EB8ED(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mF133A69D4877554E51068D7FCF8D4C95AB8AD733(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mFA981360D3AC4E360FA62DF38D65F0BA1586E7B8_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m721868156CD0E2774DE2F03AD865AB0B623132B0 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_17 = ___1_key;
		bool L_18;
		L_18 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mBDE4113D757F1E82E87751C10514C85B2A6EB8ED (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___3_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8B82E201DE028A7C902A4F7EEA0773711EB64A4(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8B82E201DE028A7C902A4F7EEA0773711EB64A4 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___2_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_24 = L_23->___key;
		bool L_25;
		L_25 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m91A8DFC7D2DAC2E1F7981EC8781EFD7B9C70DF57_inline((void*)L_35, L_36, NULL);
		*(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_mB9065449139D26A4AE748D326AA4FEF2248DB2BD (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___1_it, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78* L_9 = ___2_item;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_10 = (*(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78*)L_9);
		UnsafeUtility_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mFA981360D3AC4E360FA62DF38D65F0BA1586E7B8_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m431CC8102F87DB8470DEA24A41BD89F222049B18 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mF02F7DB242187EC5471CFC75CCD349B062FC1E5C(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m95AEEDDEE4F8EF7799E576C4200DE9AB4A8E8617(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m0424420FEBF3D36186DDF3DBAC96A0E9C9A47479_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mF02F7DB242187EC5471CFC75CCD349B062FC1E5C(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_mD734AC19637510F762B3A5FB670165738FD054F6(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m2D4A588D64FF07AD70E865B3FA810D5C6B5A8705 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mF02F7DB242187EC5471CFC75CCD349B062FC1E5C(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_mD11CEA33F53AE633D88B77C54AE93772DFD5BDA8(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m0424420FEBF3D36186DDF3DBAC96A0E9C9A47479_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m4793E55E24D7313FAC2A2D10830B0A7EAE9115DD (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_17 = ___1_key;
		bool L_18;
		L_18 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mF02F7DB242187EC5471CFC75CCD349B062FC1E5C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___3_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8424BCBA1D4AF1C528145AFDF6D7E0D6BDF4FB9(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA8424BCBA1D4AF1C528145AFDF6D7E0D6BDF4FB9 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___2_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_24 = L_23->___key;
		bool L_25;
		L_25 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m736A750F62D9A13A3FFF65BC1596C698C032BA62_inline((void*)L_35, L_36, NULL);
		*(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m80FB11EC932231A78730D74EE02C07B3D314D2F3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___1_it, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B* L_9 = ___2_item;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_10 = (*(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B*)L_9);
		UnsafeUtility_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m0424420FEBF3D36186DDF3DBAC96A0E9C9A47479_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m33760E187458B289C0C82A8C9B6EA6A2DEB2AA6D (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, int32_t ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m303CB653CFA0193872E6401C3AB477422600A05E(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m39FE894BA94CE599A88754EA557C94F44D2D1737(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		int32_t L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m303CB653CFA0193872E6401C3AB477422600A05E(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_mED21702B3AE4B541003D6FE8B4EA7317604872AE(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mD3C924D725F5D6924274F8EB107C6F0A00415904 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, int32_t ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	int32_t V_0 = 0;
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m303CB653CFA0193872E6401C3AB477422600A05E(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1674FCBB4E801C3661CAF093B9A67372E941D6CA(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		int32_t L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m3554B6454ECC00E6C0FFE4A42CF0B14C4761AD0F (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_17 = ___1_key;
		bool L_18;
		L_18 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m303CB653CFA0193872E6401C3AB477422600A05E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___3_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		int32_t* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(int32_t));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		int32_t* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA06ED1EE42B9D717F157327DA313CD566044415B(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mA06ED1EE42B9D717F157327DA313CD566044415B (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		int32_t* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(int32_t));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___2_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_24 = L_23->___key;
		bool L_25;
		L_25 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		int32_t* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		int32_t L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_35, L_36, NULL);
		*(int32_t*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m5260BC670C1DB22CB6FE71319094E1282A63CE2F (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___1_it, int32_t* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		int32_t* L_9 = ___2_item;
		int32_t L_10 = (*(int32_t*)L_9);
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m3891A19B414DFFF8FF0B0A159F25A558DC950A65 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m076BC1A2C43C90C3B6339E113229C2F57B68F9FA(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m6CF6F9E1D5CA27DBCA20CD120609F242999F4FE2(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m3EF22E77FD89D3F173F2765EB48D7B5444253A4A_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m076BC1A2C43C90C3B6339E113229C2F57B68F9FA(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_mE150F8914132C089DC8391927B15A1A81A5A9013(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m906C82E6F033465FF43A2111E32AD7C505454DA2 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m076BC1A2C43C90C3B6339E113229C2F57B68F9FA(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_mD6C363BA4ACB7A36E053FC0053548C1A416301BA(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m3EF22E77FD89D3F173F2765EB48D7B5444253A4A_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mCED09609A783F8CEB7A859110664E81D6623BB31 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_17 = ___1_key;
		bool L_18;
		L_18 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m076BC1A2C43C90C3B6339E113229C2F57B68F9FA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___3_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m5EC589AD1D85865C771A8CDAEC5B5E74F6F84503(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m5EC589AD1D85865C771A8CDAEC5B5E74F6F84503 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___2_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_24 = L_23->___key;
		bool L_25;
		L_25 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_mD47E81510996E6745448C158008FE1D951F7CEF7_inline((void*)L_35, L_36, NULL);
		*(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m9BB45A41C37F0A98AAC8C2E0B4FF0702F8CCEC60 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___1_it, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254* L_9 = ___2_item;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_10 = (*(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254*)L_9);
		UnsafeUtility_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m3EF22E77FD89D3F173F2765EB48D7B5444253A4A_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_mF7A9C74E4F21A1F321A6EBD3940C23E03124B19F (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mFAE22C69C62A7145552D86382D86AC1A167E60A8(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m26202E68D39C048DC9689A6C9CBA75AD7581D68E(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_mD368F0121242E308CA4DE066DC4A24031D96D837_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mFAE22C69C62A7145552D86382D86AC1A167E60A8(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m8D35E2317D768B38C977041A308A96FC0F2323BC(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mEFEC6AF5F3C108ED1DA4C811F474DB8F075F9F0D (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mFAE22C69C62A7145552D86382D86AC1A167E60A8(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m659DF1CD13BEE9A46D82371510EA72BE20239E86(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_mD368F0121242E308CA4DE066DC4A24031D96D837_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mF4E8961DAA7E9E2190FBA6E3E42712CCAE2C46A3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_17 = ___1_key;
		bool L_18;
		L_18 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mFAE22C69C62A7145552D86382D86AC1A167E60A8 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___1_key, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* ___2_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___3_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = EntityId_GetHashCode_m7B7BE3CC221C5EEAB3D2E64BD632F057E7931410((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m0A9A7FB0BF628352DE65EFBCAD7D808B33A39C2F(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m0A9A7FB0BF628352DE65EFBCAD7D808B33A39C2F (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* ___1_item, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_23 = ___2_it;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_24 = L_23->___key;
		bool L_25;
		L_25 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m78D393244AE9DB6087289F62A03CC8D511DD59AD_inline((void*)L_35, L_36, NULL);
		*(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m6650B3CDC3E7ACC4F03C86BDCF284B8EC5A0B759 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* ___1_it, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tBAB78109AB4F68B818048C442A3F566AB22F0D5A* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750* L_9 = ___2_item;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_10 = (*(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750*)L_9);
		UnsafeUtility_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_mD368F0121242E308CA4DE066DC4A24031D96D837_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m064D5800B5A98F1D7D1F3CB238A0B8479524AFA5 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m1EC5C9A9BA58CC0BBFDC75975173804464170F08(L_0, L_1, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_mB3658AC7EE6C5A992C6BCA33FA60174FB3D03909(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m28428FB35F02D212431424B6FD2B92D5355C7F5B_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_14;
		L_14 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m1EC5C9A9BA58CC0BBFDC75975173804464170F08(L_34, L_35, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m31B847459B4B643D11FF77D47DA8F026D8D4B604(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mD0D73F767E61C9C96317B7B676976259E32BAEFF (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m1EC5C9A9BA58CC0BBFDC75975173804464170F08(L_1, L_2, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_mEE9CC52EACF5132334229E0AB3F545EF1C765A01(L_49, L_50, L_52, L_53, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m28428FB35F02D212431424B6FD2B92D5355C7F5B_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_79;
		L_79 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mD88F9828D20312E995E0E82F30B8D1EF53C4B644 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_6;
		L_6 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_17 = ___1_key;
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_18;
		L_18 = GPUArchetypeHandle_Equals_mFE673CC36DDBA65242C25B256411A4EFA1638C1C((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m1EC5C9A9BA58CC0BBFDC75975173804464170F08 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* ___2_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___3_it, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	CHECKED_LOCAL(classRgctxInit);
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_0 = ___3_it;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_10;
		L_10 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m4747CB64EA56EAD76A51C02360AF76A16EC792DA(L_21, L_22, L_23, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 16));
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m4747CB64EA56EAD76A51C02360AF76A16EC792DA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* ___1_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___2_it, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_23 = ___2_it;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_24 = L_23->___key;
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_25;
		L_25 = GPUArchetypeHandle_Equals_mFE673CC36DDBA65242C25B256411A4EFA1638C1C((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_mEA5813F9F52226D25070F7CAB54D7A42A93D1A99_inline((void*)L_35, L_36, NULL);
		*(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_mE5A79750D3379489EDC7724237EFA6C29FE12261 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___1_it, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770* L_9 = ___2_item;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_10 = (*(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770*)L_9);
		UnsafeUtility_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m28428FB35F02D212431424B6FD2B92D5355C7F5B_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m168E149040F9FCAA691E1EFF8DCE29E7C9498BB1 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA314830A3A4467B5185598C47BC03C361D5EE724(L_0, L_1, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m714D0A71EAFA6F35B0E880902FB560BB9BFC7BE3(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_14;
		L_14 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA314830A3A4467B5185598C47BC03C361D5EE724(L_34, L_35, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m9C278F684024644E9E0DC4DFED45DC9583DD427B(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mFADE034C23946D9354E7F65587B4FCC786D5E19B (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA314830A3A4467B5185598C47BC03C361D5EE724(L_1, L_2, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m63926DD935282F82E4D40555E7A50C7B5CD8FF09(L_49, L_50, L_52, L_53, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_79;
		L_79 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mB81FEAB83E8C8F4E558551CC181104298D9142EA (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_6;
		L_6 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_17 = ___1_key;
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_18;
		L_18 = GPUArchetypeHandle_Equals_mFE673CC36DDBA65242C25B256411A4EFA1638C1C((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA314830A3A4467B5185598C47BC03C361D5EE724 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___1_key, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* ___2_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___3_it, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	CHECKED_LOCAL(classRgctxInit);
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_0 = ___3_it;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_10;
		L_10 = GPUArchetypeHandle_GetHashCode_mF816A596DEE9C2CA813E280D5DB3FE046085480C((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mF130E61256FD53450B7D165C6644AEADBD5DA11C(L_21, L_22, L_23, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 16));
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mF130E61256FD53450B7D165C6644AEADBD5DA11C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* ___1_item, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___2_it, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_23 = ___2_it;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_24 = L_23->___key;
		CHECKED_LOCAL_INIT(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_StaticInit,(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_25;
		L_25 = GPUArchetypeHandle_Equals_mFE673CC36DDBA65242C25B256411A4EFA1638C1C((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m73DBB4FFBC395296500D6798B505ACC6FF801F11_inline((void*)L_35, L_36, NULL);
		*(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_mE8550BC56D0F9497134E6D81045C6A62358F20E7 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* ___1_it, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tCC87AA6C0DAC6A5B60FA356ECEB60B5F4C92FE37* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB* L_9 = ___2_item;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_10 = (*(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB*)L_9);
		UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m14A5FD00A9177ABE69555D588D467F0E7068F1C9 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___1_key, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit);
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA97E54DD1AFA60AF9CFBD1659495017DD08EE3BB(L_0, L_1, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_mF04BBF036BF2BA49D78A0DE187F3EA4C75BF78D0(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		CHECKED_LOCAL_INIT(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit,(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_14;
		L_14 = GPUComponentSet_GetHashCode_mD21ED0964434E73545827D58153D059227B51B21((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA97E54DD1AFA60AF9CFBD1659495017DD08EE3BB(L_34, L_35, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m8666690477389E4107F65CD687860A9A7C9C4A66(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m16D69C6D95C139463B9A61C3211A0FD787C28FA6 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___1_key, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	CHECKED_LOCAL(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit);
	GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA97E54DD1AFA60AF9CFBD1659495017DD08EE3BB(L_1, L_2, (&V_0), (&V_1), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1));
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mD5353403A4B3B0DE4481BF95364C8A779D7844A9(L_49, L_50, L_52, L_53, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		CHECKED_LOCAL_INIT(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit,(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_79;
		L_79 = GPUComponentSet_GetHashCode_mD21ED0964434E73545827D58153D059227B51B21((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mE0FC36886064BE31FCF86116E0B8D77F7DDA5A51 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		CHECKED_LOCAL_INIT(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit,(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_6;
		L_6 = GPUComponentSet_GetHashCode_mD21ED0964434E73545827D58153D059227B51B21((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m73DBB4FFBC395296500D6798B505ACC6FF801F11_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_17 = ___1_key;
		CHECKED_LOCAL_INIT(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit,(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_18;
		L_18 = GPUComponentSet_Equals_m3DD5426BBAA2E39886586340DA810AB11DFBC28C((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mA97E54DD1AFA60AF9CFBD1659495017DD08EE3BB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___1_key, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* ___2_item, NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* ___3_it, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit);
	CHECKED_LOCAL(classRgctxInit);
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_0 = ___3_it;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		CHECKED_LOCAL_INIT(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit,(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_10;
		L_10 = GPUComponentSet_GetHashCode_mD21ED0964434E73545827D58153D059227B51B21((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mD5168D2ACE77C7A275733405552B063DCAB1FE2A(L_21, L_22, L_23, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 16));
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mD5168D2ACE77C7A275733405552B063DCAB1FE2A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* ___1_item, NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* ___2_it, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m73DBB4FFBC395296500D6798B505ACC6FF801F11_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_23 = ___2_it;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_24 = L_23->___key;
		CHECKED_LOCAL_INIT(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_StaticInit,(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_25;
		L_25 = GPUComponentSet_Equals_m3DD5426BBAA2E39886586340DA810AB11DFBC28C((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline((void*)L_35, L_36, NULL);
		*(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m3FE61808D66FE0C15898B9C9BF81FA79C2936782 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* ___1_it, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tDD9DD10E2743D09998D136095E6533E3A751B720* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB* L_9 = ___2_item;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_10 = (*(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB*)L_9);
		UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m5182574B43C6FF33B62B9F8CE0D3D7A2E7E0E93E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		int32_t L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE3C020F50771D2E519B91C741B037221CC6F554C(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m3C4FCEEAB1A5ADFBC6AA46BB1917BD5A03E3270A(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		int32_t L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m4000DCBA4A63C9AFEA740497120F24B831843F4D_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		int32_t L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE3C020F50771D2E519B91C741B037221CC6F554C(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m74ED5DD84AB7874960EF998B40E686089BD1175E(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m0CDE76A06687B337322D3630F04AC82BDA5F6F25 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		int32_t L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE3C020F50771D2E519B91C741B037221CC6F554C(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_mEEAC40515D21D56B2781A25D06FC53342AB3E38A(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		int32_t L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m4000DCBA4A63C9AFEA740497120F24B831843F4D_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m18505F9B60D4BB41613839F2CA7B0DED8C4674BC (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		int32_t L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		int32_t L_17 = ___1_key;
		bool L_18;
		L_18 = Int32_Equals_mC819D19A661B95BE253FB1769FD4D91961D20722((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE3C020F50771D2E519B91C741B037221CC6F554C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___3_it;
		int32_t L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mE6FF23D67B1F7CBA7AFE94CD08B5005630C7B6CB(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mE6FF23D67B1F7CBA7AFE94CD08B5005630C7B6CB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		int32_t L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_23 = ___2_it;
		int32_t L_24 = L_23->___key;
		bool L_25;
		L_25 = Int32_Equals_mC819D19A661B95BE253FB1769FD4D91961D20722((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0C2F0F619F7A194CE0F8501FAB62F1685DF7AA20_inline((void*)L_35, L_36, NULL);
		*(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m6630FB558AF5FA34FAB639C2A563130A24F051CF (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___1_it, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669* L_9 = ___2_item;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_10 = (*(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669*)L_9);
		UnsafeUtility_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m4000DCBA4A63C9AFEA740497120F24B831843F4D_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m393A883BEDE4E45CD84C5A4463941E87C5499C8A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		int32_t L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB45EC00F8C9837B7001089D6B90CBDEB51E23499(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m149B2B0CDA9DAD3329A502109CB2A996184900AB(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		int32_t L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m648345BC5E0C89BB1D2D2081A60A810775B59DBB_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		int32_t L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB45EC00F8C9837B7001089D6B90CBDEB51E23499(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m8EC8B0C7053357ACE49F4C97A3C72D1B93B677CC(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m126D72D975F9AE728F581D6D78C30F7B57793925 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		int32_t L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB45EC00F8C9837B7001089D6B90CBDEB51E23499(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_mF7CFE9F7FDD330B6F0C3FFD0F5102C8F3F6F91B1(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		int32_t L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m648345BC5E0C89BB1D2D2081A60A810775B59DBB_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m423DF2C1EC24F9F90780D9E0DC37D268D929D595 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		int32_t L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		int32_t L_17 = ___1_key;
		bool L_18;
		L_18 = Int32_Equals_mC819D19A661B95BE253FB1769FD4D91961D20722((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB45EC00F8C9837B7001089D6B90CBDEB51E23499 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___3_it;
		int32_t L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mCA7B59C1FDE82C78FDDDA6E515CB38E80A606915(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mCA7B59C1FDE82C78FDDDA6E515CB38E80A606915 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		int32_t L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_23 = ___2_it;
		int32_t L_24 = L_23->___key;
		bool L_25;
		L_25 = Int32_Equals_mC819D19A661B95BE253FB1769FD4D91961D20722((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m9AE6937F1C88719D584B9B0ADC8A68CC360B097C_inline((void*)L_35, L_36, NULL);
		*(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m7B6F317F0833ECF14A2259A5601158CF67FE5BDE (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___1_it, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46* L_9 = ___2_item;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_10 = (*(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46*)L_9);
		UnsafeUtility_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m648345BC5E0C89BB1D2D2081A60A810775B59DBB_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m81CED5E5531DBE6A79B79CB536BA98331DD4C55A (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		int32_t L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE2C5EE89A814A100E13F8EAD501B8DB089A40CC4(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_mD146BC4DD22225F8BDB463937AEF4BC890A26729(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		int32_t L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m6D1540D42A8EE44D47CB56D315363761D9DFEE52_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		int32_t L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE2C5EE89A814A100E13F8EAD501B8DB089A40CC4(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_mE8FEDEB79D1BC942C4519FE85AE31C4A44DF5600(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mAFC4F9A90AFC2DA7472DD38B7DAC5C56A8C495E9 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		int32_t L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE2C5EE89A814A100E13F8EAD501B8DB089A40CC4(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m813DCD6409E17773B9368D11A1E9F501BD8DF2DD(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		int32_t L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m6D1540D42A8EE44D47CB56D315363761D9DFEE52_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mA7B6A6FEC6DDDCCD73A5C80CA17765D8CCC84680 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		int32_t L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		int32_t L_17 = ___1_key;
		bool L_18;
		L_18 = Int32_Equals_mC819D19A661B95BE253FB1769FD4D91961D20722((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mE2C5EE89A814A100E13F8EAD501B8DB089A40CC4 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_key, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* ___2_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___3_it;
		int32_t L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = Int32_GetHashCode_m253D60FF7527A483E91004B7A2366F13E225E295((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mB9A4D53C4CCBE48A7A1CA37934000C967B406A0C(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_mB9A4D53C4CCBE48A7A1CA37934000C967B406A0C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* ___1_item, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		int32_t L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_23 = ___2_it;
		int32_t L_24 = L_23->___key;
		bool L_25;
		L_25 = Int32_Equals_mC819D19A661B95BE253FB1769FD4D91961D20722((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m3EA1723BACB0A922F21858182930434BDC9A3C77_inline((void*)L_35, L_36, NULL);
		*(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m32BEEE3E67BB21D1B9F7DFE84FEDF1B97D8951DB (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* ___1_it, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_t9DBE2ED280B25FBF32641E4DCF5526C454C36430* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA* L_9 = ___2_item;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_10 = (*(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA*)L_9);
		UnsafeUtility_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m6D1540D42A8EE44D47CB56D315363761D9DFEE52_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_mC584F6EA6C720DD7B7AF5D0A9164D41F07A63BDE (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___1_key, int32_t ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB140742C9C3F12CD8ACBA4C0E021F3B6467BEA0C(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_mFA60BE89EF3CF20518AE190EF2315D1F194CC1BB(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mE89048CF1AE03D5A403F0803054D2FD1188E065E_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		int32_t L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = RangeKey_GetHashCode_mC38845B6A1CC657D6F6B1149E7448AA6A3EF3257((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB140742C9C3F12CD8ACBA4C0E021F3B6467BEA0C(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m066DE42A3E6A6AD9DBA21D7A55A2C4CDC8642EFA(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m678EA5A4CC8A5165F5B03A986463183EF79256F8 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___1_key, int32_t ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	int32_t V_0 = 0;
	NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB140742C9C3F12CD8ACBA4C0E021F3B6467BEA0C(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m2756E334D1CB81776D701AD680D7FC05C527BDE3(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mE89048CF1AE03D5A403F0803054D2FD1188E065E_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		int32_t L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = RangeKey_GetHashCode_mC38845B6A1CC657D6F6B1149E7448AA6A3EF3257((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m95C088862E4ECFF59204265E31288ECEB20E9E91 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C V_6;
	memset((&V_6), 0, sizeof(V_6));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = RangeKey_GetHashCode_mC38845B6A1CC657D6F6B1149E7448AA6A3EF3257((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m1D0958F147D156EAE5F7923BF4C54DF829DD139A_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_17 = ___1_key;
		bool L_18;
		L_18 = RangeKey_Equals_m05E612C122D91758588CEB7529751045E6F09493((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mB140742C9C3F12CD8ACBA4C0E021F3B6467BEA0C (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_0 = ___3_it;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		int32_t* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(int32_t));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = RangeKey_GetHashCode_mC38845B6A1CC657D6F6B1149E7448AA6A3EF3257((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		int32_t* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m27D99D4748908AD32E2ABD0E9D500AB273E95472(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m27D99D4748908AD32E2ABD0E9D500AB273E95472 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		int32_t* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(int32_t));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m1D0958F147D156EAE5F7923BF4C54DF829DD139A_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_23 = ___2_it;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_24 = L_23->___key;
		bool L_25;
		L_25 = RangeKey_Equals_m05E612C122D91758588CEB7529751045E6F09493((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		int32_t* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		int32_t L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_35, L_36, NULL);
		*(int32_t*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m66086C13B9247D888DB3B3F0A0ECA36A8F1B231E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* ___1_it, int32_t* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_t74BA2B4E5F066DAB29B06CF5A8C55A04DF551B40* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		int32_t* L_9 = ___2_item;
		int32_t L_10 = (*(int32_t*)L_9);
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m8E0EF87057DD86F5D9A46A306978AE58A5C76010 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		uint32_t L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m160A59E94DEA159463EE4B108FBFDD20FE8B0FA5(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m062859F6166ADDBD3FBEB99A5054B3F803FB9C0C(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		uint32_t L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m51A335150E1A97341B5B26C51A4D6A1E9E22077B_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m123619A6F4DD21460F7E579C045E49A1FC4BA8D0_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		uint32_t L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m160A59E94DEA159463EE4B108FBFDD20FE8B0FA5(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_m63462B794F2F85154AB0FE81083D41346288407D(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_mF378C84CDAE76BB83245E96B01335FF62C1157FD (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 V_0;
	memset((&V_0), 0, sizeof(V_0));
	NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		uint32_t L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m160A59E94DEA159463EE4B108FBFDD20FE8B0FA5(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mE0EF6F955E612ACA06F0FDBBFB38DD4BE0B8F935(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		uint32_t L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m51A335150E1A97341B5B26C51A4D6A1E9E22077B_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m123619A6F4DD21460F7E579C045E49A1FC4BA8D0_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m1473C3958D3B9F081004C23125F41313DF079C05 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	uint32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		uint32_t L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m335C71055C91FBF26856BB3CD0D46389B09E3DBA_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		uint32_t L_17 = ___1_key;
		bool L_18;
		L_18 = UInt32_Equals_m6BE590F34B71E27978E9146437F73A6448BA01A3((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_m160A59E94DEA159463EE4B108FBFDD20FE8B0FA5 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* ___2_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_0 = ___3_it;
		uint32_t L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m248F740C6792C098BB6C459E52B74F0C57CDAB8E(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m248F740C6792C098BB6C459E52B74F0C57CDAB8E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* ___1_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	uint32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		uint32_t L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m335C71055C91FBF26856BB3CD0D46389B09E3DBA_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_23 = ___2_it;
		uint32_t L_24 = L_23->___key;
		bool L_25;
		L_25 = UInt32_Equals_m6BE590F34B71E27978E9146437F73A6448BA01A3((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mB1639D0761240011E68373C19F8207EF9AFE323C_inline((void*)L_35, L_36, NULL);
		*(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m157A48BC1509C73B8B3757B218950F3711884E7F (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___1_it, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271* L_9 = ___2_item;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_10 = (*(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271*)L_9);
		UnsafeUtility_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m123619A6F4DD21460F7E579C045E49A1FC4BA8D0_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
// Method Definition Index: 82095
// Method Definition Index: 82096
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m263FFFCD9A3A10AD8B3F384C25C9737A4BEED02D (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, int32_t ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		uint32_t L_1 = ___1_key;
		bool L_2;
		L_2 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mD92D045EEF2924F34201C5FDD37C518119E6AAF3(L_0, L_1, (&V_0), (&V_1), NULL);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = UnsafeParallelHashMapBase_2_AllocEntry_m46A94345BFAA8521AC5B6A55286168FBEBBC29A2(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		uint32_t L_9 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m51A335150E1A97341B5B26C51A4D6A1E9E22077B_inline((void*)L_7, L_8, L_9, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		int32_t L_13 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_11, L_12, L_13, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		int32_t L_14;
		L_14 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_3 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___buckets;
		V_4 = (int32_t*)L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_19 = V_4;
		int32_t L_20 = V_3;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = V_2;
		int32_t L_23;
		L_23 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))), L_22, (-1));
		if ((((int32_t)L_23) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		uint8_t* L_25 = L_24->___next;
		V_5 = (int32_t*)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_26 = V_4;
		int32_t L_27 = V_3;
		intptr_t L_28 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_27,NULL));
		int32_t L_29 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_26, ((intptr_t)il2cpp_codegen_multiply(L_28, 4)))));
		V_6 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_30 = V_5;
		int32_t L_31 = V_2;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4))))) = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		uint32_t L_35 = ___1_key;
		bool L_36;
		L_36 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mD92D045EEF2924F34201C5FDD37C518119E6AAF3(L_34, L_35, (&V_0), (&V_1), NULL);
		if (!L_36)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		int32_t L_38 = V_2;
		int32_t L_39 = ___3_threadIndex;
		UnsafeParallelHashMapBase_2_FreeEntry_mBE1A991E8874BDFD8D87073F9313D91A655E3ACE(L_37, L_38, L_39, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_40 = V_4;
		int32_t L_41 = V_3;
		intptr_t L_42 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_41,NULL));
		int32_t L_43 = V_2;
		int32_t L_44 = V_6;
		int32_t L_45;
		L_45 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_40, ((intptr_t)il2cpp_codegen_multiply(L_42, 4)))), L_43, L_44);
		int32_t L_46 = V_6;
		if ((!(((uint32_t)L_45) == ((uint32_t)L_46))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m9E384D4FDAEC52C9DC414CED6B4050D8ACE0877E (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, int32_t ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	int32_t V_0 = 0;
	NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		uint32_t L_2 = ___1_key;
		bool L_3;
		L_3 = UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mD92D045EEF2924F34201C5FDD37C518119E6AAF3(L_1, L_2, (&V_0), (&V_1), NULL);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		UnsafeParallelHashMapData_ReallocateHashMap_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m475951E7CC7340CD7435501FBF324A607B075894(L_49, L_50, L_52, L_53, NULL);
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		uint32_t L_74 = ___1_key;
		UnsafeUtility_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m51A335150E1A97341B5B26C51A4D6A1E9E22077B_inline((void*)L_72, L_73, L_74, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		int32_t L_78 = ___2_item;
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_76, L_77, L_78, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		int32_t L_79;
		L_79 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_80 = ___0_data;
		NullCheck(L_80);
		int32_t L_81 = L_80->___bucketCapacityMask;
		V_4 = ((int32_t)(L_79&L_81));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_82 = ___0_data;
		NullCheck(L_82);
		uint8_t* L_83 = L_82->___buckets;
		V_5 = (int32_t*)L_83;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		uint8_t* L_85 = L_84->___next;
		V_3 = (int32_t*)L_85;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_86 = V_3;
		int32_t L_87 = V_2;
		intptr_t L_88 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_87,NULL));
		int32_t* L_89 = V_5;
		int32_t L_90 = V_4;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_90,NULL));
		int32_t L_92 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_89, ((intptr_t)il2cpp_codegen_multiply(L_91, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_86, ((intptr_t)il2cpp_codegen_multiply(L_88, 4))))) = L_92;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_m7E54B7E6FF21A383AAC94221BF0F8D6BFE378DD2 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	uint32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		int32_t L_6;
		L_6 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___bucketCapacityMask;
		V_3 = ((int32_t)(L_6&L_8));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_9 = V_1;
		int32_t L_10 = V_3;
		intptr_t L_11 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_10,NULL));
		int32_t L_12 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_9, ((intptr_t)il2cpp_codegen_multiply(L_11, 4)))));
		V_5 = L_12;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_13 = ___0_data;
		NullCheck(L_13);
		uint8_t* L_14 = L_13->___keys;
		int32_t L_15 = V_5;
		uint32_t L_16;
		L_16 = UnsafeUtility_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m335C71055C91FBF26856BB3CD0D46389B09E3DBA_inline((void*)L_14, L_15, NULL);
		V_6 = L_16;
		uint32_t L_17 = ___1_key;
		bool L_18;
		L_18 = UInt32_Equals_m6BE590F34B71E27978E9146437F73A6448BA01A3((&V_6), L_17, NULL);
		if (!L_18)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_19 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_19, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_20 = V_4;
		if ((((int32_t)L_20) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_21 = V_1;
		int32_t L_22 = V_3;
		intptr_t L_23 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_22,NULL));
		int32_t* L_24 = V_2;
		int32_t L_25 = V_5;
		intptr_t L_26 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_25,NULL));
		int32_t L_27 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_24, ((intptr_t)il2cpp_codegen_multiply(L_26, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_21, ((intptr_t)il2cpp_codegen_multiply(L_23, 4))))) = L_27;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_28 = V_2;
		int32_t L_29 = V_4;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_5;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t L_38 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_39 = V_2;
		int32_t L_40 = V_5;
		intptr_t L_41 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_40,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_42 = ___0_data;
		int32_t* L_43;
		L_43 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_42, NULL);
		int32_t L_44 = *(L_43);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_39, ((intptr_t)il2cpp_codegen_multiply(L_41, 4))))) = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_45 = ___0_data;
		int32_t* L_46;
		L_46 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_45, NULL);
		int32_t L_47 = V_5;
		*(L_46) = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_48 = ___2_isMultiHashMap;
		if (L_48)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_49 = V_5;
		V_4 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_50 = V_2;
		int32_t L_51 = V_5;
		intptr_t L_52 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_51,NULL));
		int32_t L_53 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_50, ((intptr_t)il2cpp_codegen_multiply(L_52, 4)))));
		V_5 = L_53;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_54 = V_5;
		if ((((int32_t)L_54) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_55 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_56 = ___0_data;
		NullCheck(L_56);
		int32_t L_57 = L_56->___keyCapacity;
		if ((((int32_t)L_55) < ((int32_t)L_57)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_58 = V_0;
		return L_58;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mD92D045EEF2924F34201C5FDD37C518119E6AAF3 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, uint32_t ___1_key, int32_t* ___2_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___3_it, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_0 = ___3_it;
		uint32_t L_1 = ___1_key;
		L_0->___key = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_5 = ___3_it;
		V_2 = (-1);
		L_5->___NextEntryIndex = (-1);
		int32_t L_6 = V_2;
		L_4->___EntryIndex = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		int32_t* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, sizeof(int32_t));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		int32_t L_10;
		L_10 = UInt32_GetHashCode_mB9A03A037C079ADF0E61516BECA1AB05F92266BC((&___1_key), NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_1 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_13 = ___3_it;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_14 = ___3_it;
		int32_t* L_15 = V_0;
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_16,NULL));
		int32_t L_18 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4)))));
		int32_t L_19 = L_18;
		V_2 = L_19;
		L_14->___NextEntryIndex = L_19;
		int32_t L_20 = V_2;
		L_13->___EntryIndex = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		int32_t* L_22 = ___2_item;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_23 = ___3_it;
		bool L_24;
		L_24 = UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m13CE9306AEC1FD1A6E7BB893EDB9CE5ADE926996(L_21, L_22, L_23, NULL);
		return L_24;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m13CE9306AEC1FD1A6E7BB893EDB9CE5ADE926996 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t* ___1_item, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___2_it, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	uint32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_0 = ___2_it;
		int32_t L_1 = L_0->___NextEntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_2 = ___2_it;
		L_2->___NextEntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_3 = ___2_it;
		L_3->___EntryIndex = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		int32_t* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, sizeof(int32_t));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		uint32_t L_22;
		L_22 = UnsafeUtility_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m335C71055C91FBF26856BB3CD0D46389B09E3DBA_inline((void*)L_20, L_21, NULL);
		V_2 = L_22;
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_23 = ___2_it;
		uint32_t L_24 = L_23->___key;
		bool L_25;
		L_25 = UInt32_Equals_m6BE590F34B71E27978E9146437F73A6448BA01A3((&V_2), L_24, NULL);
		if (!L_25)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_26 = ___2_it;
		int32_t* L_27 = V_1;
		int32_t L_28 = V_0;
		intptr_t L_29 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_28,NULL));
		int32_t L_30 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_27, ((intptr_t)il2cpp_codegen_multiply(L_29, 4)))));
		L_26->___NextEntryIndex = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_31 = ___2_it;
		int32_t L_32 = V_0;
		L_31->___EntryIndex = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		int32_t* L_33 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_34 = ___0_data;
		NullCheck(L_34);
		uint8_t* L_35 = L_34->___values;
		int32_t L_36 = V_0;
		int32_t L_37;
		L_37 = UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline((void*)L_35, L_36, NULL);
		*(int32_t*)L_33 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m9F58D88ADEFF2D57D77795C4949D013BA8BF9CF8 (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* ___1_it, int32_t* ___2_item, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_t15DE71BAD8E93920D9422D4F0579E83C9A2F82A9* L_0 = ___1_it;
		int32_t L_1 = L_0->___EntryIndex;
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		int32_t* L_9 = ___2_item;
		int32_t L_10 = (*(int32_t*)L_9);
		UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline((void*)L_7, L_8, L_10, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 82094
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapBase_2_Clear_m8439866FBE3EF1E6C2C9B1B1EE0E80C4F62F5B73_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:456>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		uint8_t* L_1 = L_0->___buckets;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___bucketCapacityMask;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		UnsafeUtility_MemSet_mAD9596274C9CDC92391B16DDAAC0783355693653((void*)L_1, (uint8_t)((int32_t)255), ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add(L_4, L_5)), L_6)), NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:457>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		uint8_t* L_8 = L_7->___next;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		int32_t L_10 = L_9->___keyCapacity;
		int64_t L_11 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_10,NULL));
		int64_t L_12 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		UnsafeUtility_MemSet_mAD9596274C9CDC92391B16DDAAC0783355693653((void*)L_8, (uint8_t)((int32_t)255), ((int64_t)il2cpp_codegen_multiply(L_11, L_12)), NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:459>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_13;
		L_13 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_0 = L_13;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:460>
		V_1 = 0;
		goto IL_0055;
	}

IL_0041:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:462>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_14 = ___0_data;
		int32_t* L_15;
		L_15 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_14, NULL);
		int32_t L_16 = V_1;
		intptr_t L_17 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_16, ((int32_t)16))),NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_15, ((intptr_t)il2cpp_codegen_multiply(L_17, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:460>
		int32_t L_18 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_18, 1));
	}

IL_0055:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:460>
		int32_t L_19 = V_1;
		int32_t L_20 = V_0;
		if ((((int32_t)L_19) < ((int32_t)L_20)))
		{
			goto IL_0041;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:465>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		NullCheck(L_21);
		L_21->___allocatedIndexLength = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:466>
		return;
	}
}
// Method Definition Index: 82095
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_AllocEntry_mE6A832FB240355572F7158C6A0412619266DB820_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_threadIndex, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t V_2 = 0;
	bool V_3 = false;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:473>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		uint8_t* L_1 = L_0->___next;
		V_1 = (int32_t*)L_1;
	}

IL_0007:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:479>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		int32_t* L_3;
		L_3 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_2, NULL);
		int32_t L_4 = ___1_threadIndex;
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_4, ((int32_t)16))),NULL));
		int32_t L_6;
		L_6 = VolatileRead((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_3, ((intptr_t)il2cpp_codegen_multiply(L_5, 4)))));
		V_0 = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:480>
		int32_t L_7 = V_0;
		if ((((int32_t)L_7) == ((int32_t)((int32_t)-3))))
		{
			goto IL_0007;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:483>
		int32_t L_8 = V_0;
		if ((((int32_t)L_8) >= ((int32_t)0)))
		{
			goto IL_0197;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:490>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		int32_t* L_10;
		L_10 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_9, NULL);
		int32_t L_11 = ___1_threadIndex;
		intptr_t L_12 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_11, ((int32_t)16))),NULL));
		int32_t L_13;
		L_13 = il2cpp_intrinsic_interlocked_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_10, ((intptr_t)il2cpp_codegen_multiply(L_12, 4)))), ((int32_t)-2));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:493>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_14 = ___0_data;
		NullCheck(L_14);
		int32_t L_15 = L_14->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_16 = ___0_data;
		NullCheck(L_16);
		int32_t L_17 = L_16->___keyCapacity;
		if ((((int32_t)L_15) >= ((int32_t)L_17)))
		{
			goto IL_00ec;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:495>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_18 = ___0_data;
		NullCheck(L_18);
		int32_t* L_19 = (int32_t*)(&L_18->___allocatedIndexLength);
		int32_t L_20;
		L_20 = Interlocked_Add_m2455208C56EEFD8832AEAD8AF7368A3FEB33A73C(L_19, ((int32_t)16), NULL);
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_20, ((int32_t)16)));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:497>
		int32_t L_21 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		int32_t L_23 = L_22->___keyCapacity;
		if ((((int32_t)L_21) >= ((int32_t)((int32_t)il2cpp_codegen_subtract(L_23, 1)))))
		{
			goto IL_00ca;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:499>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		NullCheck(L_24);
		int32_t L_25 = L_24->___keyCapacity;
		int32_t L_26 = V_0;
		int32_t L_27;
		L_27 = math_min_m0D183243301588F5000801E35B451374CD10DFC1_inline(((int32_t)16), ((int32_t)il2cpp_codegen_subtract(L_25, L_26)), NULL);
		V_4 = L_27;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:502>
		V_5 = 1;
		goto IL_0096;
	}

IL_0080:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:504>
		int32_t* L_28 = V_1;
		int32_t L_29 = V_0;
		int32_t L_30 = V_5;
		intptr_t L_31 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(L_29, L_30)),NULL));
		int32_t L_32 = V_0;
		int32_t L_33 = V_5;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_31, 4))))) = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(L_32, L_33)), 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:502>
		int32_t L_34 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add(L_34, 1));
	}

IL_0096:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:502>
		int32_t L_35 = V_5;
		int32_t L_36 = V_4;
		if ((((int32_t)L_35) < ((int32_t)L_36)))
		{
			goto IL_0080;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:508>
		int32_t* L_37 = V_1;
		int32_t L_38 = V_0;
		int32_t L_39 = V_4;
		intptr_t L_40 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(L_38, L_39)), 1)),NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_37, ((intptr_t)il2cpp_codegen_multiply(L_40, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:511>
		int32_t* L_41 = V_1;
		int32_t L_42 = V_0;
		intptr_t L_43 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_42,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_41, ((intptr_t)il2cpp_codegen_multiply(L_43, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:514>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		int32_t* L_45;
		L_45 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_44, NULL);
		int32_t L_46 = ___1_threadIndex;
		intptr_t L_47 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_46, ((int32_t)16))),NULL));
		int32_t L_48 = V_0;
		int32_t L_49;
		L_49 = il2cpp_intrinsic_interlocked_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_45, ((intptr_t)il2cpp_codegen_multiply(L_47, 4)))), ((int32_t)il2cpp_codegen_add(L_48, 1)));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:516>
		int32_t L_50 = V_0;
		return L_50;
	}

IL_00ca:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:519>
		int32_t L_51 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_52 = ___0_data;
		NullCheck(L_52);
		int32_t L_53 = L_52->___keyCapacity;
		if ((!(((uint32_t)L_51) == ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_53, 1))))))
		{
			goto IL_00ec;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:523>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = ___1_threadIndex;
		intptr_t L_57 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_56, ((int32_t)16))),NULL));
		int32_t L_58;
		L_58 = il2cpp_intrinsic_interlocked_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_55, ((intptr_t)il2cpp_codegen_multiply(L_57, 4)))), (-1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:525>
		int32_t L_59 = V_0;
		return L_59;
	}

IL_00ec:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:530>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		int32_t* L_61;
		L_61 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_60, NULL);
		int32_t L_62 = ___1_threadIndex;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_62, ((int32_t)16))),NULL));
		int32_t L_64;
		L_64 = il2cpp_intrinsic_interlocked_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4)))), (-1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:532>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_65;
		L_65 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_2 = L_65;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:534>
		V_3 = (bool)1;
		goto IL_0191;
	}

IL_010e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:537>
		V_3 = (bool)0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:538>
		int32_t L_66 = ___1_threadIndex;
		int32_t L_67 = V_2;
		V_6 = ((int32_t)(((int32_t)il2cpp_codegen_add(L_66, 1))%L_67));
		goto IL_018c;
	}

IL_0119:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:549>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_68 = ___0_data;
		int32_t* L_69;
		L_69 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_68, NULL);
		int32_t L_70 = V_6;
		intptr_t L_71 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_70, ((int32_t)16))),NULL));
		int32_t L_72;
		L_72 = VolatileRead((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_69, ((intptr_t)il2cpp_codegen_multiply(L_71, 4)))));
		V_0 = L_72;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:550>
		int32_t L_73 = V_0;
		if ((((int32_t)L_73) == ((int32_t)((int32_t)-3))))
		{
			goto IL_0119;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:552>
		int32_t L_74 = V_0;
		if ((((int32_t)L_74) < ((int32_t)0)))
		{
			goto IL_0151;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:557>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		int32_t* L_76;
		L_76 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_75, NULL);
		int32_t L_77 = V_6;
		intptr_t L_78 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_77, ((int32_t)16))),NULL));
		int32_t L_79 = V_0;
		int32_t L_80;
		L_80 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_76, ((intptr_t)il2cpp_codegen_multiply(L_78, 4)))), ((int32_t)-3), L_79);
		int32_t L_81 = V_0;
		if ((!(((uint32_t)L_80) == ((uint32_t)L_81))))
		{
			goto IL_0119;
		}
	}

IL_0151:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:564>
		int32_t L_82 = V_0;
		if ((!(((uint32_t)L_82) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_015a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:567>
		V_3 = (bool)1;
		goto IL_0184;
	}

IL_015a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:569>
		int32_t L_83 = V_0;
		if ((((int32_t)L_83) < ((int32_t)0)))
		{
			goto IL_0184;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:573>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		int32_t* L_85;
		L_85 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_84, NULL);
		int32_t L_86 = V_6;
		intptr_t L_87 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_86, ((int32_t)16))),NULL));
		int32_t* L_88 = V_1;
		int32_t L_89 = V_0;
		intptr_t L_90 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_89,NULL));
		int32_t L_91 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_88, ((intptr_t)il2cpp_codegen_multiply(L_90, 4)))));
		int32_t L_92;
		L_92 = il2cpp_intrinsic_interlocked_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_85, ((intptr_t)il2cpp_codegen_multiply(L_87, 4)))), L_91);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:574>
		int32_t* L_93 = V_1;
		int32_t L_94 = V_0;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:575>
		int32_t L_96 = V_0;
		return L_96;
	}

IL_0184:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:540>
		int32_t L_97 = V_6;
		int32_t L_98 = V_2;
		V_6 = ((int32_t)(((int32_t)il2cpp_codegen_add(L_97, 1))%L_98));
	}

IL_018c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:539>
		int32_t L_99 = V_6;
		int32_t L_100 = ___1_threadIndex;
		if ((!(((uint32_t)L_99) == ((uint32_t)L_100))))
		{
			goto IL_0119;
		}
	}

IL_0191:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:535>
		bool L_101 = V_3;
		if (L_101)
		{
			goto IL_010e;
		}
	}

IL_0197:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:584>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_102 = ___0_data;
		int32_t* L_103;
		L_103 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_102, NULL);
		int32_t L_104 = ___1_threadIndex;
		intptr_t L_105 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_104, ((int32_t)16))),NULL));
		int32_t L_106 = V_0;
		int32_t L_107;
		L_107 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_103, ((intptr_t)il2cpp_codegen_multiply(L_105, 4)))), ((int32_t)-3), L_106);
		int32_t L_108 = V_0;
		if ((!(((uint32_t)L_107) == ((uint32_t)L_108))))
		{
			goto IL_0007;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:591>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_109 = ___0_data;
		int32_t* L_110;
		L_110 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_109, NULL);
		int32_t L_111 = ___1_threadIndex;
		intptr_t L_112 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_111, ((int32_t)16))),NULL));
		int32_t* L_113 = V_1;
		int32_t L_114 = V_0;
		intptr_t L_115 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_114,NULL));
		int32_t L_116 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_113, ((intptr_t)il2cpp_codegen_multiply(L_115, 4)))));
		int32_t L_117;
		L_117 = il2cpp_intrinsic_interlocked_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_110, ((intptr_t)il2cpp_codegen_multiply(L_112, 4)))), L_116);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:592>
		int32_t* L_118 = V_1;
		int32_t L_119 = V_0;
		intptr_t L_120 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_119,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_118, ((intptr_t)il2cpp_codegen_multiply(L_120, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:593>
		int32_t L_121 = V_0;
		return L_121;
	}
}
// Method Definition Index: 82096
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelHashMapBase_2_FreeEntry_m55D409F66AA611A5B2B0FA7100480445823BE506_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, int32_t ___1_idx, int32_t ___2_threadIndex, const RuntimeMethod* method) 
{
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:598>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		uint8_t* L_1 = L_0->___next;
		V_0 = (int32_t*)L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:599>
		V_1 = (-1);
	}

IL_0009:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:605>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		int32_t* L_3;
		L_3 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_2, NULL);
		int32_t L_4 = ___2_threadIndex;
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_4, ((int32_t)16))),NULL));
		int32_t L_6;
		L_6 = VolatileRead((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_3, ((intptr_t)il2cpp_codegen_multiply(L_5, 4)))));
		V_1 = L_6;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:606>
		int32_t L_7 = V_1;
		if ((((int32_t)L_7) == ((int32_t)((int32_t)-3))))
		{
			goto IL_0009;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:607>
		int32_t* L_8 = V_0;
		int32_t L_9 = ___1_idx;
		intptr_t L_10 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_9,NULL));
		int32_t L_11 = V_1;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_8, ((intptr_t)il2cpp_codegen_multiply(L_10, 4))))) = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:609>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = ___2_threadIndex;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = ___1_idx;
		int32_t L_17 = V_1;
		int32_t L_18;
		L_18 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))), L_16, L_17);
		int32_t L_19 = V_1;
		if ((!(((uint32_t)L_18) == ((uint32_t)L_19))))
		{
			goto IL_0009;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:615>
		return;
	}
}
// Method Definition Index: 82097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAddAtomic_m2636DC12712268204AF2B461232F5C8965B8A767_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, Il2CppFullySharedGenericStruct ___1_key, Il2CppFullySharedGenericStruct ___2_item, int32_t ___3_threadIndex, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	const uint32_t SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 4));
	const uint32_t SizeOf_NativeParallelMultiHashMapIterator_1_tCA9FDCA13CA15701F33CA891DC180EAB6BCCCB1E = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8));
	const uint32_t SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0));
	void* L_14 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)));
	const Il2CppFullySharedGenericStruct L_1 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	const Il2CppFullySharedGenericStruct L_9 = L_1;
	const Il2CppFullySharedGenericStruct L_39 = L_1;
	const Il2CppFullySharedGenericStruct L_13 = alloca(SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	Il2CppFullySharedGenericStruct V_0 = alloca(SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	memset(V_0, 0, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC V_1 = alloca(SizeOf_NativeParallelMultiHashMapIterator_1_tCA9FDCA13CA15701F33CA891DC180EAB6BCCCB1E);
	memset(V_1, 0, SizeOf_NativeParallelMultiHashMapIterator_1_tCA9FDCA13CA15701F33CA891DC180EAB6BCCCB1E);
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t* V_4 = NULL;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:621>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		il2cpp_codegen_memcpy(L_1, ___1_key, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		bool L_2;
		L_2 = InvokerFuncInvoker4< bool, UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, Il2CppFullySharedGenericStruct, Il2CppFullySharedGenericStruct*, NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1), NULL, L_0, L_1, (Il2CppFullySharedGenericStruct*)V_0, (NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC*)V_1);
		if (!L_2)
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:623>
		return (bool)0;
	}

IL_000f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:627>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_3 = ___0_data;
		int32_t L_4 = ___3_threadIndex;
		int32_t L_5;
		L_5 = ((  int32_t (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2)))(L_3, L_4, NULL);
		V_2 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:630>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___keys;
		int32_t L_8 = V_2;
		il2cpp_codegen_memcpy(L_9, ___1_key, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 3)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 3), NULL, (void*)L_7, L_8, L_9);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:631>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_10 = ___0_data;
		NullCheck(L_10);
		uint8_t* L_11 = L_10->___values;
		int32_t L_12 = V_2;
		il2cpp_codegen_memcpy(L_13, ___2_item, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5), NULL, (void*)L_11, L_12, L_13);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:633>
		Il2CppConstrainedCallData L_15;
		Il2CppMethodPointer L_16 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 6), (void*)(Il2CppFullySharedGenericStruct*)___1_key, &L_15, L_14);
		typedef int32_t ( *func_L_17)(void*,const RuntimeMethod*);
		int32_t L_18 = ((func_L_17)L_16)(L_15.thisPtr,L_15.method);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		int32_t L_20 = L_19->___bucketCapacityMask;
		V_3 = ((int32_t)(L_18&L_20));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:635>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_21 = ___0_data;
		NullCheck(L_21);
		uint8_t* L_22 = L_21->___buckets;
		V_4 = (int32_t*)L_22;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:639>
		int32_t* L_23 = V_4;
		int32_t L_24 = V_3;
		intptr_t L_25 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_24,NULL));
		int32_t L_26 = V_2;
		int32_t L_27;
		L_27 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_23, ((intptr_t)il2cpp_codegen_multiply(L_25, 4)))), L_26, (-1));
		if ((((int32_t)L_27) == ((int32_t)(-1))))
		{
			goto IL_00a8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:641>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_28 = ___0_data;
		NullCheck(L_28);
		uint8_t* L_29 = L_28->___next;
		V_5 = (int32_t*)L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:642>
		V_6 = (-1);
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:649>
		int32_t* L_30 = V_4;
		int32_t L_31 = V_3;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4)))));
		V_6 = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:650>
		int32_t* L_34 = V_5;
		int32_t L_35 = V_2;
		intptr_t L_36 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_35,NULL));
		int32_t L_37 = V_6;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_34, ((intptr_t)il2cpp_codegen_multiply(L_36, 4))))) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:653>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_38 = ___0_data;
		il2cpp_codegen_memcpy(L_39, ___1_key, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		bool L_40;
		L_40 = InvokerFuncInvoker4< bool, UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, Il2CppFullySharedGenericStruct, Il2CppFullySharedGenericStruct*, NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1), NULL, L_38, L_39, (Il2CppFullySharedGenericStruct*)V_0, (NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC*)V_1);
		if (!L_40)
		{
			goto IL_0095;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:656>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t L_42 = V_2;
		int32_t L_43 = ___3_threadIndex;
		((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 7)))(L_41, L_42, L_43, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:658>
		return (bool)0;
	}

IL_0095:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:661>
		int32_t* L_44 = V_4;
		int32_t L_45 = V_3;
		intptr_t L_46 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_45,NULL));
		int32_t L_47 = V_2;
		int32_t L_48 = V_6;
		int32_t L_49;
		L_49 = il2cpp_intrinsic_interlocked_compare_exchange((int32_t*)((int32_t*)il2cpp_codegen_add((intptr_t)L_44, ((intptr_t)il2cpp_codegen_multiply(L_46, 4)))), L_47, L_48);
		int32_t L_50 = V_6;
		if ((!(((uint32_t)L_49) == ((uint32_t)L_50))))
		{
			goto IL_006a;
		}
	}

IL_00a8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:664>
		return (bool)1;
	}
}
// Method Definition Index: 82098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryAdd_m37243398EA05DEE9CE28DBDF01785BCF680A5E27_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, Il2CppFullySharedGenericStruct ___1_key, Il2CppFullySharedGenericStruct ___2_item, bool ___3_isMultiHashMap, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___4_allocation, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	const uint32_t SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 4));
	const uint32_t SizeOf_NativeParallelMultiHashMapIterator_1_tCA9FDCA13CA15701F33CA891DC180EAB6BCCCB1E = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8));
	const uint32_t SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0));
	CHECKED_LOCAL(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit);
	void* L_79 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)));
	const Il2CppFullySharedGenericStruct L_2 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	const Il2CppFullySharedGenericStruct L_74 = L_2;
	const Il2CppFullySharedGenericStruct L_78 = alloca(SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	Il2CppFullySharedGenericStruct V_0 = alloca(SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	memset(V_0, 0, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC V_1 = alloca(SizeOf_NativeParallelMultiHashMapIterator_1_tCA9FDCA13CA15701F33CA891DC180EAB6BCCCB1E);
	memset(V_1, 0, SizeOf_NativeParallelMultiHashMapIterator_1_tCA9FDCA13CA15701F33CA891DC180EAB6BCCCB1E);
	int32_t V_2 = 0;
	int32_t* V_3 = NULL;
	int32_t V_4 = 0;
	int32_t* V_5 = NULL;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:695>
		bool L_0 = ___3_isMultiHashMap;
		if (L_0)
		{
			goto IL_0013;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_1 = ___0_data;
		il2cpp_codegen_memcpy(L_2, ___1_key, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		bool L_3;
		L_3 = InvokerFuncInvoker4< bool, UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, Il2CppFullySharedGenericStruct, Il2CppFullySharedGenericStruct*, NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 1), NULL, L_1, L_2, (Il2CppFullySharedGenericStruct*)V_0, (NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC*)V_1);
		if (L_3)
		{
			goto IL_0162;
		}
	}

IL_0013:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:701>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___allocatedIndexLength;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		int32_t L_7 = L_6->___keyCapacity;
		if ((((int32_t)L_5) < ((int32_t)L_7)))
		{
			goto IL_00d4;
		}
	}
	{
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		int32_t* L_9;
		L_9 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_8, NULL);
		int32_t L_10 = *(L_9);
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:703>
		CHECKED_LOCAL_INIT(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_StaticInit,(JobsUtility_t8687E9CE52DC18243F13A78574E6144EB982F1A8_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_11;
		L_11 = JobsUtility_get_ThreadIndexCount_mACE01CF323EEA395955468DBF3138A5447879526(NULL);
		V_6 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		V_7 = 1;
		goto IL_0097;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:706>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_12 = ___0_data;
		int32_t* L_13;
		L_13 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_12, NULL);
		int32_t L_14 = V_7;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_14, ((int32_t)16))),NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:708>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		int32_t* L_18;
		L_18 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_17, NULL);
		int32_t L_19 = V_7;
		intptr_t L_20 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_19, ((int32_t)16))),NULL));
		int32_t L_21 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_18, ((intptr_t)il2cpp_codegen_multiply(L_20, 4)))));
		V_2 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:709>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_22 = ___0_data;
		NullCheck(L_22);
		uint8_t* L_23 = L_22->___next;
		V_3 = (int32_t*)L_23;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:710>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_24 = ___0_data;
		int32_t* L_25;
		L_25 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_24, NULL);
		int32_t L_26 = V_7;
		intptr_t L_27 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_multiply(L_26, ((int32_t)16))),NULL));
		int32_t* L_28 = V_3;
		int32_t L_29 = V_2;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t L_31 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_25, ((intptr_t)il2cpp_codegen_multiply(L_27, 4))))) = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:711>
		int32_t* L_32 = V_3;
		int32_t L_33 = V_2;
		intptr_t L_34 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_33,NULL));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_32, ((intptr_t)il2cpp_codegen_multiply(L_34, 4))))) = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:712>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_35 = ___0_data;
		int32_t* L_36;
		L_36 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_35, NULL);
		int32_t L_37 = V_2;
		*(L_36) = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:713>
		goto IL_009d;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_38 = V_7;
		V_7 = ((int32_t)il2cpp_codegen_add(L_38, 1));
	}

IL_0097:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:704>
		int32_t L_39 = V_7;
		int32_t L_40 = V_6;
		if ((((int32_t)L_39) < ((int32_t)L_40)))
		{
			goto IL_003d;
		}
	}

IL_009d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:717>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_41 = ___0_data;
		int32_t* L_42;
		L_42 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_41, NULL);
		int32_t L_43 = *(L_42);
		if ((((int32_t)L_43) >= ((int32_t)0)))
		{
			goto IL_00d4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:719>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_44 = ___0_data;
		NullCheck(L_44);
		int32_t L_45 = L_44->___keyCapacity;
		if ((!(((uint32_t)L_45) == ((uint32_t)((int32_t)1073741823)))))
		{
			goto IL_00b6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:721>
		return (bool)0;
	}

IL_00b6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:724>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_46 = ___0_data;
		NullCheck(L_46);
		int32_t L_47 = L_46->___keyCapacity;
		int32_t L_48;
		L_48 = UnsafeParallelHashMapData_GrowCapacity_m6E0EA2E9EE0A62622C294168DE5E971FDAB37FC6(L_47, NULL);
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:725>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t L_50 = V_8;
		int32_t L_51 = V_8;
		int64_t L_52;
		L_52 = UnsafeParallelHashMapData_GetBucketSize_m0BDD781341A8273DAE2364FC171828DFD42F7FEE(L_51, NULL);
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_53 = ___4_allocation;
		((  void (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, int32_t, int64_t, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9)))(L_49, L_50, L_52, L_53, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
	}

IL_00d4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:729>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_54 = ___0_data;
		int32_t* L_55;
		L_55 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_54, NULL);
		int32_t L_56 = *(L_55);
		V_2 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:731>
		int32_t L_57 = V_2;
		if ((((int32_t)L_57) < ((int32_t)0)))
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:733>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_58 = ___0_data;
		int32_t* L_59;
		L_59 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_58, NULL);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_60 = ___0_data;
		NullCheck(L_60);
		uint8_t* L_61 = L_60->___next;
		int32_t L_62 = V_2;
		intptr_t L_63 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_62,NULL));
		int32_t L_64 = *(((int32_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_61, ((intptr_t)il2cpp_codegen_multiply(L_63, 4))))));
		*(L_59) = L_64;
		goto IL_0107;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:737>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_65 = ___0_data;
		NullCheck(L_65);
		int32_t* L_66 = (int32_t*)(&L_65->___allocatedIndexLength);
		int32_t* L_67 = L_66;
		int32_t L_68 = *(L_67);
		V_9 = L_68;
		int32_t L_69 = V_9;
		*(L_67) = ((int32_t)il2cpp_codegen_add(L_69, 1));
		int32_t L_70 = V_9;
		V_2 = L_70;
	}

IL_0107:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:743>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_71 = ___0_data;
		NullCheck(L_71);
		uint8_t* L_72 = L_71->___keys;
		int32_t L_73 = V_2;
		il2cpp_codegen_memcpy(L_74, ___1_key, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 3)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 3), NULL, (void*)L_72, L_73, L_74);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:744>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_75 = ___0_data;
		NullCheck(L_75);
		uint8_t* L_76 = L_75->___values;
		int32_t L_77 = V_2;
		il2cpp_codegen_memcpy(L_78, ___2_item, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5), NULL, (void*)L_76, L_77, L_78);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:746>
		Il2CppConstrainedCallData L_80;
		Il2CppMethodPointer L_81 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 6), (void*)(Il2CppFullySharedGenericStruct*)___1_key, &L_80, L_79);
		typedef int32_t ( *func_L_82)(void*,const RuntimeMethod*);
		int32_t L_83 = ((func_L_82)L_81)(L_80.thisPtr,L_80.method);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_84 = ___0_data;
		NullCheck(L_84);
		int32_t L_85 = L_84->___bucketCapacityMask;
		V_4 = ((int32_t)(L_83&L_85));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:748>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_86 = ___0_data;
		NullCheck(L_86);
		uint8_t* L_87 = L_86->___buckets;
		V_5 = (int32_t*)L_87;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:749>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_88 = ___0_data;
		NullCheck(L_88);
		uint8_t* L_89 = L_88->___next;
		V_3 = (int32_t*)L_89;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:750>
		int32_t* L_90 = V_3;
		int32_t L_91 = V_2;
		intptr_t L_92 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_91,NULL));
		int32_t* L_93 = V_5;
		int32_t L_94 = V_4;
		intptr_t L_95 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_94,NULL));
		int32_t L_96 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_93, ((intptr_t)il2cpp_codegen_multiply(L_95, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_90, ((intptr_t)il2cpp_codegen_multiply(L_92, 4))))) = L_96;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:751>
		int32_t* L_97 = V_5;
		int32_t L_98 = V_4;
		intptr_t L_99 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_98,NULL));
		int32_t L_100 = V_2;
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_97, ((intptr_t)il2cpp_codegen_multiply(L_99, 4))))) = L_100;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:753>
		return (bool)1;
	}

IL_0162:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:756>
		return (bool)0;
	}
}
// Method Definition Index: 82099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnsafeParallelHashMapBase_2_Remove_mE13E9EB5245F653F0C0D8CA7BAEA67CF9D21142F_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, Il2CppFullySharedGenericStruct ___1_key, bool ___2_isMultiHashMap, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	const uint32_t SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0));
	void* L_6 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)));
	void* L_22 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)));
	const Il2CppFullySharedGenericStruct L_20 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	const Il2CppFullySharedGenericStruct L_21 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	int32_t* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	Il2CppFullySharedGenericStruct V_6 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	memset(V_6, 0, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:761>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_0 = ___0_data;
		NullCheck(L_0);
		int32_t L_1 = L_0->___keyCapacity;
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:763>
		return 0;
	}

IL_000a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:766>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:769>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		uint8_t* L_3 = L_2->___buckets;
		V_1 = (int32_t*)L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:770>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		uint8_t* L_5 = L_4->___next;
		V_2 = (int32_t*)L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:771>
		Il2CppConstrainedCallData L_7;
		Il2CppMethodPointer L_8 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 6), (void*)(Il2CppFullySharedGenericStruct*)___1_key, &L_7, L_6);
		typedef int32_t ( *func_L_9)(void*,const RuntimeMethod*);
		int32_t L_10 = ((func_L_9)L_8)(L_7.thisPtr,L_7.method);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_11 = ___0_data;
		NullCheck(L_11);
		int32_t L_12 = L_11->___bucketCapacityMask;
		V_3 = ((int32_t)(L_10&L_12));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:772>
		V_4 = (-1);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:773>
		int32_t* L_13 = V_1;
		int32_t L_14 = V_3;
		intptr_t L_15 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_14,NULL));
		int32_t L_16 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_13, ((intptr_t)il2cpp_codegen_multiply(L_15, 4)))));
		V_5 = L_16;
		goto IL_00bb;
	}

IL_003d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:777>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		uint8_t* L_18 = L_17->___keys;
		int32_t L_19 = V_5;
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 10)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 10), NULL, (void*)L_18, L_19, (Il2CppFullySharedGenericStruct*)L_20);
		il2cpp_codegen_memcpy(V_6, L_20, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		il2cpp_codegen_memcpy(L_21, ___1_key, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		Il2CppConstrainedCallData L_23;
		Il2CppMethodPointer L_24 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 11), (void*)(Il2CppFullySharedGenericStruct*)V_6, &L_23, L_22);
		bool L_25 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericStruct >::Invoke(L_24, L_23.method,L_23.thisPtr, L_21);
		if (!L_25)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:779>
		int32_t L_26 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_26, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:782>
		int32_t L_27 = V_4;
		if ((((int32_t)L_27) >= ((int32_t)0)))
		{
			goto IL_0076;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:784>
		int32_t* L_28 = V_1;
		int32_t L_29 = V_3;
		intptr_t L_30 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_29,NULL));
		int32_t* L_31 = V_2;
		int32_t L_32 = V_5;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		int32_t L_34 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_28, ((intptr_t)il2cpp_codegen_multiply(L_30, 4))))) = L_34;
		goto IL_0086;
	}

IL_0076:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:788>
		int32_t* L_35 = V_2;
		int32_t L_36 = V_4;
		intptr_t L_37 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_36,NULL));
		int32_t* L_38 = V_2;
		int32_t L_39 = V_5;
		intptr_t L_40 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_39,NULL));
		int32_t L_41 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_38, ((intptr_t)il2cpp_codegen_multiply(L_40, 4)))));
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_35, ((intptr_t)il2cpp_codegen_multiply(L_37, 4))))) = L_41;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:792>
		int32_t* L_42 = V_2;
		int32_t L_43 = V_5;
		intptr_t L_44 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_43,NULL));
		int32_t L_45 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_42, ((intptr_t)il2cpp_codegen_multiply(L_44, 4)))));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:793>
		int32_t* L_46 = V_2;
		int32_t L_47 = V_5;
		intptr_t L_48 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_47,NULL));
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_49 = ___0_data;
		int32_t* L_50;
		L_50 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_49, NULL);
		int32_t L_51 = *(L_50);
		*(((int32_t*)il2cpp_codegen_add((intptr_t)L_46, ((intptr_t)il2cpp_codegen_multiply(L_48, 4))))) = L_51;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:794>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_52 = ___0_data;
		int32_t* L_53;
		L_53 = UnsafeParallelHashMapData_get_firstFreeTLS_mEF25225AD7A726328EB342134F44F345163D2CD7((UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*)L_52, NULL);
		int32_t L_54 = V_5;
		*(L_53) = L_54;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:795>
		V_5 = L_45;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:798>
		bool L_55 = ___2_isMultiHashMap;
		if (L_55)
		{
			goto IL_00bb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:800>
		goto IL_00cd;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:805>
		int32_t L_56 = V_5;
		V_4 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:806>
		int32_t* L_57 = V_2;
		int32_t L_58 = V_5;
		intptr_t L_59 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_58,NULL));
		int32_t L_60 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_57, ((intptr_t)il2cpp_codegen_multiply(L_59, 4)))));
		V_5 = L_60;
	}

IL_00bb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:775>
		int32_t L_61 = V_5;
		if ((((int32_t)L_61) < ((int32_t)0)))
		{
			goto IL_00cd;
		}
	}
	{
		int32_t L_62 = V_5;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_63 = ___0_data;
		NullCheck(L_63);
		int32_t L_64 = L_63->___keyCapacity;
		if ((((int32_t)L_62) < ((int32_t)L_64)))
		{
			goto IL_003d;
		}
	}

IL_00cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:810>
		int32_t L_65 = V_0;
		return L_65;
	}
}
// Method Definition Index: 82100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetFirstValueAtomic_mD77D4369A35FB5110DEDC4F5B24E8BD057DE42C1_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, Il2CppFullySharedGenericStruct ___1_key, Il2CppFullySharedGenericStruct* ___2_item, NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* ___3_it, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	const uint32_t SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0));
	const uint32_t SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 4));
	void* L_10 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)));
	const Il2CppFullySharedGenericStruct L_1 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	int32_t* V_0 = NULL;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:891>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_0 = ___3_it;
		il2cpp_codegen_memcpy(L_1, ___1_key, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		il2cpp_codegen_write_field_data<true>(L_0, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),0), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 13), L_1, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:893>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_2 = ___0_data;
		NullCheck(L_2);
		int32_t L_3 = L_2->___allocatedIndexLength;
		if ((((int32_t)L_3) > ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:895>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_4 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_5 = ___3_it;
		V_2 = (-1);
		il2cpp_codegen_write_field_data<int32_t, false>(L_5, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),1), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 14), (-1));
		int32_t L_6 = V_2;
		il2cpp_codegen_write_field_data<int32_t, false>(L_4, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),2), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 15), L_6);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:896>
		Il2CppFullySharedGenericStruct* L_7 = ___2_item;
		il2cpp_codegen_initobj(L_7, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:897>
		return (bool)0;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:901>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_8 = ___0_data;
		NullCheck(L_8);
		uint8_t* L_9 = L_8->___buckets;
		V_0 = (int32_t*)L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:902>
		Il2CppConstrainedCallData L_11;
		Il2CppMethodPointer L_12 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 6), (void*)(Il2CppFullySharedGenericStruct*)___1_key, &L_11, L_10);
		typedef int32_t ( *func_L_13)(void*,const RuntimeMethod*);
		int32_t L_14 = ((func_L_13)L_12)(L_11.thisPtr,L_11.method);
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_15 = ___0_data;
		NullCheck(L_15);
		int32_t L_16 = L_15->___bucketCapacityMask;
		V_1 = ((int32_t)(L_14&L_16));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:903>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_17 = ___3_it;
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_18 = ___3_it;
		int32_t* L_19 = V_0;
		int32_t L_20 = V_1;
		intptr_t L_21 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_20,NULL));
		int32_t L_22 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_19, ((intptr_t)il2cpp_codegen_multiply(L_21, 4)))));
		int32_t L_23 = L_22;
		V_2 = L_23;
		il2cpp_codegen_write_field_data<int32_t, false>(L_18, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),1), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 14), L_23);
		int32_t L_24 = V_2;
		il2cpp_codegen_write_field_data<int32_t, false>(L_17, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),2), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 15), L_24);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:904>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_25 = ___0_data;
		Il2CppFullySharedGenericStruct* L_26 = ___2_item;
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_27 = ___3_it;
		bool L_28;
		L_28 = ((  bool (*) (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F*, Il2CppFullySharedGenericStruct*, NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 16)))(L_25, L_26, L_27, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 16));
		return L_28;
	}
}
// Method Definition Index: 82101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_TryGetNextValueAtomic_m9F72E7124319E15B77A44BB8B41B4C4BA55AE97C_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, Il2CppFullySharedGenericStruct* ___1_item, NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* ___2_it, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	const uint32_t SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0));
	const uint32_t SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 4));
	void* L_25 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0)));
	const Il2CppFullySharedGenericStruct L_22 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	const Il2CppFullySharedGenericStruct L_24 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	const Il2CppFullySharedGenericStruct L_40 = alloca(SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	int32_t V_0 = 0;
	int32_t* V_1 = NULL;
	Il2CppFullySharedGenericStruct V_2 = alloca(SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	memset(V_2, 0, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:909>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_0 = ___2_it;
		int32_t L_1 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_0, il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 14));
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:910>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_2 = ___2_it;
		il2cpp_codegen_write_field_data<int32_t, false>(L_2, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),1), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 14), (-1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:911>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_3 = ___2_it;
		il2cpp_codegen_write_field_data<int32_t, false>(L_3, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),2), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 15), (-1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:912>
		Il2CppFullySharedGenericStruct* L_4 = ___1_item;
		il2cpp_codegen_initobj(L_4, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:913>
		int32_t L_5 = V_0;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0029;
		}
	}
	{
		int32_t L_6 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_7 = ___0_data;
		NullCheck(L_7);
		int32_t L_8 = L_7->___keyCapacity;
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_002b;
		}
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:915>
		return (bool)0;
	}

IL_002b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:918>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_9 = ___0_data;
		NullCheck(L_9);
		uint8_t* L_10 = L_9->___next;
		V_1 = (int32_t*)L_10;
		goto IL_004b;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:921>
		int32_t* L_11 = V_1;
		int32_t L_12 = V_0;
		intptr_t L_13 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_12,NULL));
		int32_t L_14 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_11, ((intptr_t)il2cpp_codegen_multiply(L_13, 4)))));
		V_0 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:922>
		int32_t L_15 = V_0;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_0049;
		}
	}
	{
		int32_t L_16 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_17 = ___0_data;
		NullCheck(L_17);
		int32_t L_18 = L_17->___keyCapacity;
		if ((((int32_t)L_16) < ((int32_t)L_18)))
		{
			goto IL_004b;
		}
	}

IL_0049:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:924>
		return (bool)0;
	}

IL_004b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:919>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_19 = ___0_data;
		NullCheck(L_19);
		uint8_t* L_20 = L_19->___keys;
		int32_t L_21 = V_0;
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 10)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 10), NULL, (void*)L_20, L_21, (Il2CppFullySharedGenericStruct*)L_22);
		il2cpp_codegen_memcpy(V_2, L_22, SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_23 = ___2_it;
		il2cpp_codegen_memcpy(L_24, il2cpp_codegen_get_field_data_pointer(L_23, il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 13)), SizeOf_TKey_t56712051688E4474CEAC6C50EA61950E4B17C941);
		Il2CppConstrainedCallData L_26;
		Il2CppMethodPointer L_27 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 0), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 11), (void*)(Il2CppFullySharedGenericStruct*)V_2, &L_26, L_25);
		bool L_28 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericStruct >::Invoke(L_27, L_26.method,L_26.thisPtr, L_24);
		if (!L_28)
		{
			goto IL_0034;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:928>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_29 = ___2_it;
		int32_t* L_30 = V_1;
		int32_t L_31 = V_0;
		intptr_t L_32 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_31,NULL));
		int32_t L_33 = *(((int32_t*)il2cpp_codegen_add((intptr_t)L_30, ((intptr_t)il2cpp_codegen_multiply(L_32, 4)))));
		il2cpp_codegen_write_field_data<int32_t, false>(L_29, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),1), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 14), L_33);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:929>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_34 = ___2_it;
		int32_t L_35 = V_0;
		il2cpp_codegen_write_field_data<int32_t, false>(L_34, il2cpp_rgctx_field(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 8),2), il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 15), L_35);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:932>
		Il2CppFullySharedGenericStruct* L_36 = ___1_item;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_37 = ___0_data;
		NullCheck(L_37);
		uint8_t* L_38 = L_37->___values;
		int32_t L_39 = V_0;
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 17)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 17), NULL, (void*)L_38, L_39, (Il2CppFullySharedGenericStruct*)L_40);
		il2cpp_codegen_memcpy((Il2CppFullySharedGenericStruct*)L_36, L_40, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
		Il2CppCodeGenWriteBarrierForClass(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 4), (void**)(Il2CppFullySharedGenericStruct*)L_36, (void*)L_40);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:934>
		return (bool)1;
	}
}
// Method Definition Index: 82102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnsafeParallelHashMapBase_2_SetValue_m98A725D160973F5860BDED94F59D96E499407878_fshared (UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___0_data, NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* ___1_it, Il2CppFullySharedGenericStruct* ___2_item, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	const uint32_t SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF = il2cpp_codegen_sizeof(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 4));
	const Il2CppFullySharedGenericStruct L_10 = alloca(SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:939>
		NativeParallelMultiHashMapIterator_1_tA6968336D0F0C61098AEFD3D8C12E188A1F4A8CC* L_0 = ___1_it;
		int32_t L_1 = *(int32_t*)il2cpp_codegen_get_field_data_pointer(L_0, il2cpp_rgctx_offset(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 15));
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:940>
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_3 = V_0;
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_4 = ___0_data;
		NullCheck(L_4);
		int32_t L_5 = L_4->___keyCapacity;
		if ((((int32_t)L_3) < ((int32_t)L_5)))
		{
			goto IL_0016;
		}
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:942>
		return (bool)0;
	}

IL_0016:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:945>
		UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* L_6 = ___0_data;
		NullCheck(L_6);
		uint8_t* L_7 = L_6->___values;
		int32_t L_8 = V_0;
		Il2CppFullySharedGenericStruct* L_9 = ___2_item;
		il2cpp_codegen_memcpy(L_10, L_9, SizeOf_TValue_tF4CBA888000FBFB88FDA2D7F8340FBF31C04DFFF);
		InvokerActionInvoker3< void*, int32_t, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)), il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5), NULL, (void*)L_7, L_8, L_10);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeParallelHashMap.cs:946>
		return (bool)1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// Method Definition Index: 90258
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t math_min_m0D183243301588F5000801E35B451374CD10DFC1_inline (int32_t ___0_x, int32_t ___1_y, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:856>
		int32_t L_0 = ___0_x;
		int32_t L_1 = ___1_y;
		if ((((int32_t)L_0) < ((int32_t)L_1)))
		{
			goto IL_0006;
		}
	}
	{
		int32_t L_2 = ___1_y;
		return L_2;
	}

IL_0006:
	{
		int32_t L_3 = ___0_x;
		return L_3;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m95D1D41C72FE0F56703D1A2684998EFA344DA52F_inline (void* ___0_destination, int32_t ___1_index, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m9C0FADCA718C9341E229CEE17C8FE4855AC72880_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m12FD3B3C75B64387D701C2D9EB19697D7E7610EB_inline (void* ___0_destination, int32_t ___1_index, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m2836CE0158C767C0536DD0FC09F67D828242F217_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 UnsafeUtility_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m0A7C9371090E28182262A63816AB3145D8E6C427_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mDC8A7125EE74C940B9F940440D412BA4B3A42575_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 UnsafeUtility_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m9DF60BDDD2D97F4698DE60FC10AFF55D05A2A5BA_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_mB00BADAC0C27D3EBF922C4D9514DBAFFE7570306_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_mFA981360D3AC4E360FA62DF38D65F0BA1586E7B8_inline (void* ___0_destination, int32_t ___1_index, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m928C03583A890EBB13B0D513BE645F09336721CE_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 UnsafeUtility_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m91A8DFC7D2DAC2E1F7981EC8781EFD7B9C70DF57_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m03D847364989884CB1A8D031CFBB7BAACDF29EB2_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m0424420FEBF3D36186DDF3DBAC96A0E9C9A47479_inline (void* ___0_destination, int32_t ___1_index, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m39E616761CBEF0A17EEAB0E1991D403D973B807F_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B UnsafeUtility_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m736A750F62D9A13A3FFF65BC1596C698C032BA62_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m6FD81C4AA7D25C02FAA41E4FDDA346959381646F_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m5835CBF6969B1FAF4DBB11DB39F73EFD9A9E7F76_inline (void* ___0_destination, int32_t ___1_index, int32_t ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int32_t L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m6CE8AF6F42FA98657985C680DB85747DAC856E2F_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeUtility_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m1F4F087E5CA558F8696DD081979FB6367B1F6BED_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int32_t L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m0B7B877C8F00DCC1C95D7124B3B0D83C6D492345_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m3EF22E77FD89D3F173F2765EB48D7B5444253A4A_inline (void* ___0_destination, int32_t ___1_index, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m6CD1CF498DA3ED862B05EC97BA62DCA6066D8FB4_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 UnsafeUtility_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_mD47E81510996E6745448C158008FE1D951F7CEF7_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m11FC059EDD11872BC9AA0E4A69DE23575103FCB9_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_mD368F0121242E308CA4DE066DC4A24031D96D837_inline (void* ___0_destination, int32_t ___1_index, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m65C4B6E992246FAE83AA242138AF39C72B71BF01_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 UnsafeUtility_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m78D393244AE9DB6087289F62A03CC8D511DD59AD_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m25474EB27C8162D7A4BDF444168565682AC81612_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m9B81F5CA9D50EF73B1FE49AB7C02F2A59D4CD650_inline (void* ___0_destination, int32_t ___1_index, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m7886C76825D19244F9DB2ACC29DF1BAF7F3A0C0B_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m28428FB35F02D212431424B6FD2B92D5355C7F5B_inline (void* ___0_destination, int32_t ___1_index, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m19B4012CB1284CF84BD2F435B8F719A3209957A8_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB UnsafeUtility_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mB00AFA95AED2D058EDEEDC3F9F6210690373DF99_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m0C048047EB886D78B484166DCB014DF594B085BD_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 UnsafeUtility_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_mEA5813F9F52226D25070F7CAB54D7A42A93D1A99_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m986ED2902CE4A51ABE99D9309F33BEE50D219A80_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m32362E0F7E40705AC0230E98CE3D6BB31A8E5EDB_inline (void* ___0_destination, int32_t ___1_index, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m891550514A2106C446148AA51E67D17649CF30DB_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB UnsafeUtility_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m73DBB4FFBC395296500D6798B505ACC6FF801F11_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m4E657D67A0253D6AA48A0AF0834D8B8B4D986C48_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m4000DCBA4A63C9AFEA740497120F24B831843F4D_inline (void* ___0_destination, int32_t ___1_index, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m6250718DA85CD6D73D6A530FDBABAA5BEC80FBEC_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 UnsafeUtility_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0C2F0F619F7A194CE0F8501FAB62F1685DF7AA20_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0863D7A09467FAC3CAE8A852D088E9E980F02756_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m648345BC5E0C89BB1D2D2081A60A810775B59DBB_inline (void* ___0_destination, int32_t ___1_index, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m7BCF5EFEDF647DC9596F1373B28B3C221D5822C2_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 UnsafeUtility_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m9AE6937F1C88719D584B9B0ADC8A68CC360B097C_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_mFD8E968B6D42F987231C2D4D4433BC15E231FB83_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m6D1540D42A8EE44D47CB56D315363761D9DFEE52_inline (void* ___0_destination, int32_t ___1_index, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_mDDFE60F82919342F5E0C0A543FC632C7EB280548_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA UnsafeUtility_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m3EA1723BACB0A922F21858182930434BDC9A3C77_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m16D3B69EA055A6CF9D648589E64A82CD06C3E584_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mE89048CF1AE03D5A403F0803054D2FD1188E065E_inline (void* ___0_destination, int32_t ___1_index, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m41C04F72F56004722939AD5969E0C101465ACEEA_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C UnsafeUtility_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m1D0958F147D156EAE5F7923BF4C54DF829DD139A_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mC6AFEEF7260AB50C6AC741C83424DB3F59ECA569_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m51A335150E1A97341B5B26C51A4D6A1E9E22077B_inline (void* ___0_destination, int32_t ___1_index, uint32_t ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		uint32_t L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m2A3A6B90150B69BBDEE5319C3CE02AF8B872B64B_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82191
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtility_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m123619A6F4DD21460F7E579C045E49A1FC4BA8D0_inline (void* ___0_destination, int32_t ___1_index, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:60>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_2 = ___2_value;
		UnsafeUtilityInternal_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mC894FFD95AE5BB522BB5DF619885A81FCD2618BF_inline(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:61>
		return;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t UnsafeUtility_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m335C71055C91FBF26856BB3CD0D46389B09E3DBA_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		uint32_t L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_mAA4A4AC11C7C0784A0566FAE86EFBAD08CF4126D_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 82189
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 UnsafeUtility_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mB1639D0761240011E68373C19F8207EF9AFE323C_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:39>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_2;
		L_2 = UnsafeUtilityInternal_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m3358302574C84901BFC17BF5A4E83AD5C5475245_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m9C0FADCA718C9341E229CEE17C8FE4855AC72880_inline (void* ___0_destination, int32_t ___1_index, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_6 = ___2_value;
		*(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_m2836CE0158C767C0536DD0FC09F67D828242F217_inline (void* ___0_destination, int32_t ___1_index, GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_6 = ___2_value;
		*(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 UnsafeUtilityInternal_ReadArrayElement_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mDC8A7125EE74C940B9F940440D412BA4B3A42575_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_6 = (*(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 UnsafeUtilityInternal_ReadArrayElement_TisGPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6_mB00BADAC0C27D3EBF922C4D9514DBAFFE7570306_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6 L_6 = (*(GPUDrivenMaterial_tA7930996F9C2C0DF7FD8865402EB452E8EACCFB6*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m928C03583A890EBB13B0D513BE645F09336721CE_inline (void* ___0_destination, int32_t ___1_index, GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_6 = ___2_value;
		*(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 UnsafeUtilityInternal_ReadArrayElement_TisGPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78_m03D847364989884CB1A8D031CFBB7BAACDF29EB2_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78 L_6 = (*(GPUInstanceIndex_t1B73FC29B273B0470A8E186E3C2F19CA6D8FBA78*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m39E616761CBEF0A17EEAB0E1991D403D973B807F_inline (void* ___0_destination, int32_t ___1_index, InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_6 = ___2_value;
		*(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B UnsafeUtilityInternal_ReadArrayElement_TisInstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B_m6FD81C4AA7D25C02FAA41E4FDDA346959381646F_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B L_6 = (*(InstanceHandle_tE8D892B001AFFDB8FA53EB19F2B356436AC36C3B*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m6CE8AF6F42FA98657985C680DB85747DAC856E2F_inline (void* ___0_destination, int32_t ___1_index, int32_t ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(int32_t);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		int32_t L_6 = ___2_value;
		*(int32_t*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeUtilityInternal_ReadArrayElement_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m0B7B877C8F00DCC1C95D7124B3B0D83C6D492345_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(int32_t);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		int32_t L_6 = (*(int32_t*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m6CD1CF498DA3ED862B05EC97BA62DCA6066D8FB4_inline (void* ___0_destination, int32_t ___1_index, MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_6 = ___2_value;
		*(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 UnsafeUtilityInternal_ReadArrayElement_TisMeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254_m11FC059EDD11872BC9AA0E4A69DE23575103FCB9_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254 L_6 = (*(MeshInfo_tCFDEE32B5DCE649CF99B2376DAAC45BBB9C34254*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m65C4B6E992246FAE83AA242138AF39C72B71BF01_inline (void* ___0_destination, int32_t ___1_index, UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_6 = ___2_value;
		*(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 UnsafeUtilityInternal_ReadArrayElement_TisUnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750_m25474EB27C8162D7A4BDF444168565682AC81612_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750 L_6 = (*(UnsafePerCameraInstanceData_tFE00A87578E2CC5C4A5CD6F93975B35DE6D78750*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m7886C76825D19244F9DB2ACC29DF1BAF7F3A0C0B_inline (void* ___0_destination, int32_t ___1_index, GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_6 = ___2_value;
		*(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m19B4012CB1284CF84BD2F435B8F719A3209957A8_inline (void* ___0_destination, int32_t ___1_index, BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_6 = ___2_value;
		*(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB UnsafeUtilityInternal_ReadArrayElement_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_m0C048047EB886D78B484166DCB014DF594B085BD_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB L_6 = (*(GPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 UnsafeUtilityInternal_ReadArrayElement_TisBatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770_m986ED2902CE4A51ABE99D9309F33BEE50D219A80_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770 L_6 = (*(BatchID_t884E3C204D1F4C18FFD2361FC14A1E64CFBD8770*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m891550514A2106C446148AA51E67D17649CF30DB_inline (void* ___0_destination, int32_t ___1_index, GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_6 = ___2_value;
		*(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB_m4E657D67A0253D6AA48A0AF0834D8B8B4D986C48_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB L_6 = (*(GPUComponentSet_tD679169DC8F46CC38BDB81FA45D750A6DECA92FB*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m6250718DA85CD6D73D6A530FDBABAA5BEC80FBEC_inline (void* ___0_destination, int32_t ___1_index, GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_6 = ___2_value;
		*(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 UnsafeUtilityInternal_ReadArrayElement_TisGPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669_m0863D7A09467FAC3CAE8A852D088E9E980F02756_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669 L_6 = (*(GPUComponentHandle_t619739F7572042FBAC8209B8B39DE768B62D7669*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_m7BCF5EFEDF647DC9596F1373B28B3C221D5822C2_inline (void* ___0_destination, int32_t ___1_index, AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_6 = ___2_value;
		*(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 UnsafeUtilityInternal_ReadArrayElement_TisAnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46_mFD8E968B6D42F987231C2D4D4433BC15E231FB83_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46 L_6 = (*(AnimatedFadeData_t965D6428A80522AB9EDFDF2671880282159C5E46*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_mDDFE60F82919342F5E0C0A543FC632C7EB280548_inline (void* ___0_destination, int32_t ___1_index, RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_6 = ___2_value;
		*(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA UnsafeUtilityInternal_ReadArrayElement_TisRefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA_m16D3B69EA055A6CF9D648589E64A82CD06C3E584_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA L_6 = (*(RefreshThreadData_t7BDAA82493366EFF717975AA57CF710A46556FEA*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_m41C04F72F56004722939AD5969E0C101465ACEEA_inline (void* ___0_destination, int32_t ___1_index, RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_6 = ___2_value;
		*(RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C UnsafeUtilityInternal_ReadArrayElement_TisRangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C_mC6AFEEF7260AB50C6AC741C83424DB3F59ECA569_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C L_6 = (*(RangeKey_t6D4869B364ADC52DCAE541898513EF33CEE8878C*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m2A3A6B90150B69BBDEE5319C3CE02AF8B872B64B_inline (void* ___0_destination, int32_t ___1_index, uint32_t ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(uint32_t);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		uint32_t L_6 = ___2_value;
		*(uint32_t*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnsafeUtilityInternal_WriteArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_mC894FFD95AE5BB522BB5DF619885A81FCD2618BF_inline (void* ___0_destination, int32_t ___1_index, GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:66>
		void* L_0 = ___0_destination;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_6 = ___2_value;
		*(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)) = L_6;
		return;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t UnsafeUtilityInternal_ReadArrayElement_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_mAA4A4AC11C7C0784A0566FAE86EFBAD08CF4126D_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(uint32_t);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		uint32_t L_6 = (*(uint32_t*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
// Method Definition Index: 92388
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 UnsafeUtilityInternal_ReadArrayElement_TisGeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271_m3358302574C84901BFC17BF5A4E83AD5C5475245_inline (void* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:52>
		void* L_0 = ___0_source;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271 L_6 = (*(GeometryPoolHandle_t7EF37F11E23B05A26C1F72855D269B7A772B2271*)((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
		return L_6;
	}
}
