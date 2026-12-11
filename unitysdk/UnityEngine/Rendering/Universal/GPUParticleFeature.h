#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/OptionalParticleAttribute.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DepthHistoryPass; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_SetupRenderingDataFunc; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DD7EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ADDSETUPDATAFUNC_OFFSET UNITYSDK_OFFSET(0x14DDDF50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BINDDUMMYDRAWBUFFERS_OFFSET UNITYSDK_OFFSET(0x14DDD3B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BINDFLATTENEDROTATION_1_OFFSET UNITYSDK_OFFSET(0x14DDE980)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BINDFLATTENEDROTATION_OFFSET UNITYSDK_OFFSET(0x14DDD320)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14DD7B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDE180)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GETBATCHKEY_OFFSET UNITYSDK_OFFSET(0x14DDE070)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GETMERGEKEY_OFFSET UNITYSDK_OFFSET(0x14DDB490)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_DEBUGTRANSPARENTSORTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14DDDFF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_DUMMYBUFFER_OFFSET UNITYSDK_OFFSET(0x14DDD210)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_DUMMYFLOAT4BUFFER_OFFSET UNITYSDK_OFFSET(0x14DDD450)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14DDD310)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_HASVALIDPARTICLESTATE_OFFSET UNITYSDK_OFFSET(0x14DD7C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DDB460)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ISBATCHELIGIBLE_OFFSET UNITYSDK_OFFSET(0x14DDE020)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ISPASSMERGEABLE_OFFSET UNITYSDK_OFFSET(0x14DD7D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_REGISTERBATCHCANDIDATE_OFFSET UNITYSDK_OFFSET(0x14DDDE10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_REMOVESETUPDATAFUNC_OFFSET UNITYSDK_OFFSET(0x14DD7C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_RENTGROUPLIST_OFFSET UNITYSDK_OFFSET(0x14DDB620)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SET_DEBUGTRANSPARENTSORTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14DDDF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_UNREGISTERBATCHCANDIDATE_OFFSET UNITYSDK_OFFSET(0x14DDD530)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_UPLOADSINGLESTREAMPERINSTANCEDATA_OFFSET UNITYSDK_OFFSET(0x14DD7D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD7A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDD650)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_TypeDefinitionIndex = 47776;

	class GPUParticleFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::ComputeBuffer** StaticGet_s_dummyBuffer()
		{
			return (::UnityEngine::ComputeBuffer**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_TypeDefinitionIndex)->GetStaticField(0x107E0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_setupDataFuncs()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_TypeDefinitionIndex)->GetStaticField(0x107E8, 2);
		}
		static ::UnityEngine::ComputeBuffer** StaticGet_s_dummyFloat4Buffer()
		{
			return (::UnityEngine::ComputeBuffer**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_TypeDefinitionIndex)->GetStaticField(0x107F0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_s_pendingBatchRegs()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_TypeDefinitionIndex)->GetStaticField(0x107F8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_s_singleStreamPerInstData()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_TypeDefinitionIndex)->GetStaticField(0x10800, 2);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__DebugTransparentSortOverride_k__BackingField()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_TypeDefinitionIndex)->GetStaticField(0x93D8, 1);
		}
		static ::System::Boolean* StaticGet_ForceNoCulling()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_TypeDefinitionIndex)->GetStaticField(0x93DA, 1);
		}
		// static const ::System::Int32 ParticleTexWidth = 0x100; // 0x0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* copyDepthShader; // 0x20
		::System::Int32 maxBatchInstances; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* _computePasses; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* _drawPasses; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _mergedComputePasses; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* _mergedDrawPasses; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* _cachedSetupData; // 0x50
		::UnityEngine::Rendering::Universal::GPUParticleFeature_DepthHistoryPass* _depthHistoryPass; // 0x58
		::UnityEngine::Material* _copyDepthMaterial; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>, ::System::Collections::Generic::List_1<::System::Int32>*>* _mergeGroups; // 0x68
		::System::Collections::Generic::List_1<::System::Int32>* _nonMergeableIndices; // 0x70
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* _mergeGroupPool; // 0x78
		::System::Collections::Generic::List_1<::System::Object*>* _batchComputePasses; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* _batchDrawPasses; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_4<::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute>, ::System::Object*>* _batchGroupDict; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* _dataToIndex; // 0x98
		::System::Collections::Generic::HashSet_1<::System::Int32>* _batchedIndices; // 0xA0
		::System::Collections::Generic::List_1<::System::Object*>* _activeBatchGroups; // 0xA8
		::System::Collections::Generic::List_1<::System::ValueTuple_4<::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute>>* _batchGroupKeysToRemove; // 0xB0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_CREATE_OFFSET))(this);
		}

		static ::System::Void RemoveSetupDataFunc(::UnityEngine::Rendering::Universal::GPUParticleFeature_SetupRenderingDataFunc* FED501E57977C463)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_SetupRenderingDataFunc*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_REMOVESETUPDATAFUNC_OFFSET))(FED501E57977C463);
		}

		static ::System::Boolean HasValidParticleState(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_HASVALIDPARTICLESTATE_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Boolean IsPassMergeable(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ISPASSMERGEABLE_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void UploadSingleStreamPerInstanceData(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* A74E203FBDCE47B5, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Int32 F6BDF3851264A20F, ::UnityEngine::Vector3 B2A0A47B7FF1CCD3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_UPLOADSINGLESTREAMPERINSTANCEDATA_OFFSET))(A74E203FBDCE47B5, FDA3051A4860F5DD, F6BDF3851264A20F, B2A0A47B7FF1CCD3);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ISACTIVE_OFFSET))(this);
		}

		static ::UnityEngine::ComputeBuffer* get_DummyBuffer()
		{
			return ((::UnityEngine::ComputeBuffer*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_DUMMYBUFFER_OFFSET))();
		}

		::System::Boolean get_useFrameResources()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_USEFRAMERESOURCES_OFFSET))(this);
		}

		static ::System::Void BindFlattenedRotation(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeBuffer* BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BINDFLATTENEDROTATION_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3);
		}

		static ::System::Void BindDummyDrawBuffers(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BINDDUMMYDRAWBUFFERS_OFFSET))(BA7C6ED53DB25D8F);
		}

		static ::UnityEngine::ComputeBuffer* get_DummyFloat4Buffer()
		{
			return ((::UnityEngine::ComputeBuffer*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_DUMMYFLOAT4BUFFER_OFFSET))();
		}

		static ::System::Void UnregisterBatchCandidate(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347, ::System::Int32 A4C7D32A4D577D6D, ::System::Int32 A8641AFB2F850245, ::System::Boolean AECB602C7B089225, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute A5194949954D1EDD)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_UNREGISTERBATCHCANDIDATE_OFFSET))(AB86B43DFE29D347, A4C7D32A4D577D6D, A8641AFB2F850245, AECB602C7B089225, A5194949954D1EDD);
		}

		static ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32> GetMergeKey(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347)
		{
			return ((::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GETMERGEKEY_OFFSET))(AB86B43DFE29D347);
		}

		::System::Collections::Generic::List_1<::System::Int32>* RentGroupList()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_RENTGROUPLIST_OFFSET))(this);
		}

		static ::System::Void RegisterBatchCandidate(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347, ::System::Int32 A4C7D32A4D577D6D, ::System::Int32 A8641AFB2F850245, ::System::Boolean AECB602C7B089225, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute A5194949954D1EDD)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_REGISTERBATCHCANDIDATE_OFFSET))(AB86B43DFE29D347, A4C7D32A4D577D6D, A8641AFB2F850245, AECB602C7B089225, A5194949954D1EDD);
		}

		static ::System::Void set_DebugTransparentSortOverride(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SET_DEBUGTRANSPARENTSORTOVERRIDE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void AddSetupDataFunc(::UnityEngine::Rendering::Universal::GPUParticleFeature_SetupRenderingDataFunc* FED501E57977C463)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_SetupRenderingDataFunc*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ADDSETUPDATAFUNC_OFFSET))(FED501E57977C463);
		}

		static ::System::Nullable_1<::System::Boolean> get_DebugTransparentSortOverride()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GET_DEBUGTRANSPARENTSORTOVERRIDE_OFFSET))();
		}

		static ::System::Boolean IsBatchEligible(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_ISBATCHELIGIBLE_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::ValueTuple_4<::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute> GetBatchKey(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347)
		{
			return ((::System::ValueTuple_4<::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute>(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_GETBATCHKEY_OFFSET))(AB86B43DFE29D347);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Void BindFlattenedRotation_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle E60C781D5FF2FD9B, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BINDFLATTENEDROTATION_1_OFFSET))(BA7C6ED53DB25D8F, E60C781D5FF2FD9B, A8641AFB2F850245);
		}
	};
}
