#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"

namespace UnityEngine::Rendering::Universal { class ScreenDepthPickManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x20774850)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER___C__DISPLAYCLASS18_0___CTOR_B__0_OFFSET UNITYSDK_OFFSET(0x20774860)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenDepthPickManager___c__DisplayClass18_0_TypeDefinitionIndex = 27071;

	class ScreenDepthPickManager___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::ScreenDepthPickManager* __4__this; // 0x10
		::System::Int32 slot; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__0(::UnityEngine::Rendering::AsyncGPUReadbackRequest req)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENDEPTHPICKMANAGER___C__DISPLAYCLASS18_0___CTOR_B__0_OFFSET))(this, req);
		}
	};
}
