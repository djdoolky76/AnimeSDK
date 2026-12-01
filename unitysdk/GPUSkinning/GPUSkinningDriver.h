#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace GPUSkinning { class GPUAnimData; }
namespace GPUSkinning { class GPUSkinningDriver_MeshState; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class TextAsset; }

#define GPUSKINNING_GPUSKINNINGDRIVER_ACQUIRESHAREDDUMMYPOSEBUFFER_OFFSET UNITYSDK_OFFSET(0x2110FAA0)
#define GPUSKINNING_GPUSKINNINGDRIVER_DISPATCHSAMPLE_OFFSET UNITYSDK_OFFSET(0x21111DB0)
#define GPUSKINNING_GPUSKINNINGDRIVER_INIT_OFFSET UNITYSDK_OFFSET(0x2110FCC0)
#define GPUSKINNING_GPUSKINNINGDRIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21112190)
#define GPUSKINNING_GPUSKINNINGDRIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2110FCB0)
#define GPUSKINNING_GPUSKINNINGDRIVER_ONINITERROR_OFFSET UNITYSDK_OFFSET(0x21111690)
#define GPUSKINNING_GPUSKINNINGDRIVER_PLATFORMUSESSTREAMOUTSKINNING_OFFSET UNITYSDK_OFFSET(0x2110FC90)
#define GPUSKINNING_GPUSKINNINGDRIVER_RELEASESHAREDDUMMYPOSEBUFFER_OFFSET UNITYSDK_OFFSET(0x2110FBC0)
#define GPUSKINNING_GPUSKINNINGDRIVER_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x211116C0)
#define GPUSKINNING_GPUSKINNINGDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x21111AD0)
#define GPUSKINNING_GPUSKINNINGDRIVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x21112270)
#define GPUSKINNING_GPUSKINNINGDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0x211121A0)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUSkinningDriver_TypeDefinitionIndex = 18562;

	class GPUSkinningDriver : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::GraphicsBuffer** StaticGet_s_SharedDummyPoseBuffer()
		{
			return (::UnityEngine::GraphicsBuffer**)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x7F40);
		}
		static ::System::Int32* StaticGet__OutMatrices4x3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4450);
		}
		static ::System::Int32* StaticGet__NormalizedTime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4454);
		}
		static ::System::Int32* StaticGet__BoneAnchor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4458);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_DispatchMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4460);
		}
		static ::System::Int32* StaticGet__BoneConstM()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4468);
		}
		static ::System::Int32* StaticGet__FrameCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x446C);
		}
		static ::System::Int32* StaticGet_s_SharedDummyPoseRefCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4470);
		}
		static ::System::Int32* StaticGet__InMatrices()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4474);
		}
		static ::System::Int32* StaticGet__IsLoop()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4478);
		}
		static ::System::Int32* StaticGet__AnimClipData()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x447C);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UpdateMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4480);
		}
		static ::System::Int32* StaticGet__CoreCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x4488);
		}
		static ::System::Int32* StaticGet__BoneCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSkinningDriver_TypeDefinitionIndex)->GetStaticField(0x448C);
		}
		::UnityEngine::TextAsset* animDataBytes; // 0x18
		::UnityEngine::ComputeShader* samplerCS; // 0x20
		::UnityEngine::ComputeShader* convertCS; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* targets; // 0x30
		::System::Single playbackSpeed; // 0x38
		::System::Boolean loop; // 0x3C
		::System::Boolean allowMissingBones; // 0x3D
		::System::Boolean enablePreview; // 0x3E
		::System::Byte _padding0[0x1];
		::GPUSkinning::GPUAnimData* m_AnimData; // 0x40
		::System::Int32 m_AnimDataCacheKey; // 0x48
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Object*>* m_States; // 0x50
		::System::Int32 m_SamplerKernel; // 0x58
		::System::Boolean m_UseIndirect; // 0x5C
		::System::Byte _padding2[0x3];
		::System::Single m_PlaybackTime; // 0x60
		::System::Single m_NormalizedFrame; // 0x64
		::System::Boolean m_NeedsStreamOut; // 0x68
		::System::Byte _padding3[0x7];
		::UnityEngine::Animator* m_DisabledAnimator; // 0x70
		::System::Boolean m_AnimatorWasEnabled; // 0x78
		::System::Boolean m_Initialized; // 0x79

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER__CCTOR_OFFSET))();
		}

		static ::UnityEngine::GraphicsBuffer* AcquireSharedDummyPoseBuffer()
		{
			return ((::UnityEngine::GraphicsBuffer*(*)())((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_ACQUIRESHAREDDUMMYPOSEBUFFER_OFFSET))();
		}

		static ::System::Void ReleaseSharedDummyPoseBuffer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_RELEASESHAREDDUMMYPOSEBUFFER_OFFSET))();
		}

		static ::System::Boolean PlatformUsesStreamOutSkinning()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_PLATFORMUSESSTREAMOUTSKINNING_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnInitError()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_ONINITERROR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_INIT_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_UPDATE_OFFSET))(this);
		}

		::System::Void DispatchSample(::System::Int32 meshIndex, ::GPUSkinning::GPUSkinningDriver_MeshState* st)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::GPUSkinning::GPUSkinningDriver_MeshState*))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_DISPATCHSAMPLE_OFFSET))(this, meshIndex, st);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Shutdown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUSKINNINGDRIVER_SHUTDOWN_OFFSET))(this);
		}
	};
}
