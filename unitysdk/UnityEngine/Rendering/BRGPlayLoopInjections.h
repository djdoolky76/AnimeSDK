#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class IBRGPlayLoopInjector; }

#define UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_GETPLAYBACKFENCE_OFFSET UNITYSDK_OFFSET(0x1502FDA0)
#define UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_REGISTER_OFFSET UNITYSDK_OFFSET(0x1502F6F0)
#define UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_SCHEDULEPLAYBACKJOBS_OFFSET UNITYSDK_OFFSET(0x1502FDE0)
#define UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_SYNCPLAYBACKJOBS_OFFSET UNITYSDK_OFFSET(0x1502F7D0)
#define UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1502FD40)
#define UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1502F660)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BRGPlayLoopInjections_TypeDefinitionIndex = 51989;

	class BRGPlayLoopInjections : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::IBRGPlayLoopInjector*>** StaticGet_s_Injectors()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::IBRGPlayLoopInjector*>**)Il2CppClass::FromTypeDefinitionIndex(BRGPlayLoopInjections_TypeDefinitionIndex)->GetStaticField(0x2A428, 2);
		}
		static ::Unity::Jobs::JobHandle* StaticGet_s_CombinedPlaybackFence()
		{
			return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(BRGPlayLoopInjections_TypeDefinitionIndex)->GetStaticField(0xC700, 1);
		}
		static ::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>* StaticGet_s_JobHandles()
		{
			return (::Unity::Collections::NativeArray_1<::Unity::Jobs::JobHandle>*)Il2CppClass::FromTypeDefinitionIndex(BRGPlayLoopInjections_TypeDefinitionIndex)->GetStaticField(0xC710, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS__CCTOR_OFFSET))();
		}

		static ::System::Void Register(::UnityEngine::Rendering::IBRGPlayLoopInjector* AF3F41A8FB39AB69)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::IBRGPlayLoopInjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_REGISTER_OFFSET))(AF3F41A8FB39AB69);
		}

		static ::System::Void SyncPlaybackJobs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_SYNCPLAYBACKJOBS_OFFSET))();
		}

		static ::System::Void Unregister(::UnityEngine::Rendering::IBRGPlayLoopInjector* AF3F41A8FB39AB69)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::IBRGPlayLoopInjector*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_UNREGISTER_OFFSET))(AF3F41A8FB39AB69);
		}

		static ::Unity::Jobs::JobHandle GetPlaybackFence()
		{
			return ((::Unity::Jobs::JobHandle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_GETPLAYBACKFENCE_OFFSET))();
		}

		static ::System::Void SchedulePlaybackJobs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BRGPLAYLOOPINJECTIONS_SCHEDULEPLAYBACKJOBS_OFFSET))();
		}
	};
}
