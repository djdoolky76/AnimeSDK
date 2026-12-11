#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Rendering/BatchCullingContext.h"
#include "unitysdk/UnityEngine/Rendering/BatchCullingOutput.h"

namespace System { class Object; }
namespace UnityEngine::Rendering { class BatchRendererGroup; }

#define UNITYENGINE_RENDERING_BATCHRENDERERGROUP_ONPERFORMCULLING_INVOKE_OFFSET UNITYSDK_OFFSET(0x15081390)
#define UNITYENGINE_RENDERING_BATCHRENDERERGROUP_ONPERFORMCULLING__CTOR_OFFSET UNITYSDK_OFFSET(0x15081270)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int BatchRendererGroup_OnPerformCulling_TypeDefinitionIndex = 52600;

	class BatchRendererGroup_OnPerformCulling : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUP_ONPERFORMCULLING__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Unity::Jobs::JobHandle Invoke(::UnityEngine::Rendering::BatchRendererGroup* A883553DAA53CE3D, ::UnityEngine::Rendering::BatchCullingContext A26E5FB767A9BF1A, ::UnityEngine::Rendering::BatchCullingOutput FE23F89C76CE6908, ::System::IntPtr F7C9FA3F7ABB0593)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::UnityEngine::Rendering::BatchRendererGroup*, ::UnityEngine::Rendering::BatchCullingContext, ::UnityEngine::Rendering::BatchCullingOutput, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BATCHRENDERERGROUP_ONPERFORMCULLING_INVOKE_OFFSET))(this, A883553DAA53CE3D, A26E5FB767A9BF1A, FE23F89C76CE6908, F7C9FA3F7ABB0593);
		}
	};
}
