#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class DebugUI_ValueTuple; }

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA9130)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS___C__DISPLAYCLASS5_0__TOGGLE_B__0_OFFSET UNITYSDK_OFFSET(0x14CA94B0)

namespace UnityEngine::Rendering::UI
{
	inline static constexpr unsigned int DebugUIHandlerPersistentCanvas___c__DisplayClass5_0_TypeDefinitionIndex = 54258;

	class DebugUIHandlerPersistentCanvas___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::DebugUI_ValueTuple* widget; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _Toggle_b__0(::UnityEngine::Rendering::DebugUI_ValueTuple* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_ValueTuple*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS___C__DISPLAYCLASS5_0__TOGGLE_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
