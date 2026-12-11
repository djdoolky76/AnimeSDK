#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/OptionalParticleAttribute.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class Profile; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDC980)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_ENSURERESOURCES_OFFSET UNITYSDK_OFFSET(0x14DDC030)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_FLIPSTREAMBUFFERS_OFFSET UNITYSDK_OFFSET(0x14DDC620)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_ACTIVEINSTANCES_OFFSET UNITYSDK_OFFSET(0x14DEF100)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_DATAINDICES_OFFSET UNITYSDK_OFFSET(0x14DEF0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_FIRSTINSTANCE_OFFSET UNITYSDK_OFFSET(0x14DEF110)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_PARTICLESTATEIN_OFFSET UNITYSDK_OFFSET(0x14DEF3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_PARTICLESTATEOUT_OFFSET UNITYSDK_OFFSET(0x14DEF400)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_REGISTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0x14DEF0D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_SHOULDDESTROY_OFFSET UNITYSDK_OFFSET(0x14DDC970)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_STREAMALIVEIDIN_OFFSET UNITYSDK_OFFSET(0x14DEF420)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_STREAMALIVEIDOUT_OFFSET UNITYSDK_OFFSET(0x14DEF440)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_REFRESHACTIVEINSTANCES_OFFSET UNITYSDK_OFFSET(0x14DDB960)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_REGISTERINSTANCE_OFFSET UNITYSDK_OFFSET(0x14DDB8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_RELEASERESOURCES_OFFSET UNITYSDK_OFFSET(0x14DEF160)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_UNREGISTERINSTANCE_OFFSET UNITYSDK_OFFSET(0x14DDB6F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_UPDATEBUFFER_OFFSET UNITYSDK_OFFSET(0x14DDBC50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_UPDATESTREAMPERINSTANCEDATA_OFFSET UNITYSDK_OFFSET(0x14DDC660)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDB740)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_BatchGroup_TypeDefinitionIndex = 47767;

	class GPUParticleFeature_BatchGroup : public ::System::Object
	{
	public:
		// static const ::System::Int32 LazyDestroyFrames = 0x3C; // 0x0
		::UnityEngine::Rendering::RTHandle* positionRT; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _registeredInstances; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* _activeDataIndices; // 0x20
		::UnityEngine::ComputeBuffer* cullingCounterBuffer; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _activeInstances; // 0x30
		::UnityEngine::ComputeBuffer* perInstanceDataBuffer; // 0x38
		::UnityEngine::ComputeBuffer* particleStateA; // 0x40
		::UnityEngine::ComputeBuffer* streamPerInstanceData; // 0x48
		::Il2CppArray<::UnityEngine::Vector4>* _perInstanceDataArray; // 0x50
		::UnityEngine::ComputeBuffer* argsBuffer; // 0x58
		::UnityEngine::ComputeBuffer* streamAliveCounter; // 0x60
		::Il2CppArray<::UnityEngine::Vector4>* _streamPerInstanceDataArray; // 0x68
		::UnityEngine::ComputeBuffer* streamPrevAliveCount; // 0x70
		::UnityEngine::ComputeBuffer* cullingBuffer; // 0x78
		::UnityEngine::Rendering::Universal::GPUParticle::Profile* profile; // 0x80
		::UnityEngine::ComputeBuffer* particleStateB; // 0x88
		::UnityEngine::ComputeBuffer* streamAliveIDB; // 0x90
		::UnityEngine::ComputeBuffer* streamAliveIDA; // 0x98
		::System::Int32 _lastBatchRecordFrame; // 0xA0
		::System::Int32 _allocatedMaxInstances; // 0xA4
		::System::Boolean streamPingPong; // 0xA8
		::System::Boolean isStream; // 0xA9
		::System::Byte _padding0[0x2];
		::System::Int32 _lastStreamFlipFrame; // 0xAC
		::System::Int32 perInstanceCapacity; // 0xB0
		::System::Int32 instanceCount; // 0xB4
		::System::Int32 _allocatedRenderResourceCount; // 0xB8
		::System::Int32 perInstanceTexHeight; // 0xBC
		::System::Int32 _emptyFrameCount; // 0xC0
		::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute stateAttributes; // 0xC4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP__CTOR_OFFSET))(this);
		}

		::System::Void RegisterInstance(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_REGISTERINSTANCE_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean UnregisterInstance(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_UNREGISTERINSTANCE_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Int32 get_RegisteredCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_REGISTEREDCOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_DataIndices()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_DATAINDICES_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_ActiveInstances()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_ACTIVEINSTANCES_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* get_FirstInstance()
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_FIRSTINSTANCE_OFFSET))(this);
		}

		::System::Boolean get_ShouldDestroy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_SHOULDDESTROY_OFFSET))(this);
		}

		::System::Void RefreshActiveInstances(::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* AC4F87BA1B249C7A, ::System::Int32 B84BB86D30547B11)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_REFRESHACTIVEINSTANCES_OFFSET))(this, AC4F87BA1B249C7A, B84BB86D30547B11);
		}

		::System::Void UpdateBuffer(::UnityEngine::Vector3 AE916325708EE644)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_UPDATEBUFFER_OFFSET))(this, AE916325708EE644);
		}

		::System::Void EnsureResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_ENSURERESOURCES_OFFSET))(this);
		}

		::System::Void FlipStreamBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_FLIPSTREAMBUFFERS_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_ParticleStateIn()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_PARTICLESTATEIN_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_ParticleStateOut()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_PARTICLESTATEOUT_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_StreamAliveIDIn()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_STREAMALIVEIDIN_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_StreamAliveIDOut()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_GET_STREAMALIVEIDOUT_OFFSET))(this);
		}

		::System::Void UpdateStreamPerInstanceData(::UnityEngine::Vector3 AE916325708EE644)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_UPDATESTREAMPERINSTANCEDATA_OFFSET))(this, AE916325708EE644);
		}

		::System::Void ReleaseResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_RELEASERESOURCES_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHGROUP_DISPOSE_OFFSET))(this);
		}
	};
}
