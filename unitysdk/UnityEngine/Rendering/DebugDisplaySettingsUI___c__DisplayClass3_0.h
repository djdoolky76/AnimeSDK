#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class DebugManager; }
namespace UnityEngine::Rendering { class IDebugDisplaySettingsData; }
namespace UnityEngine::Rendering { class IDebugDisplaySettingsPanelDisposable; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAA5D0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI___C__DISPLAYCLASS3_0__REGISTERDEBUG_B__0_OFFSET UNITYSDK_OFFSET(0x14CAA5E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsUI___c__DisplayClass3_0_TypeDefinitionIndex = 54268;

	class DebugDisplaySettingsUI___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::DebugManager* debugManager; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable*>* panels; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterDebug_b__0(::UnityEngine::Rendering::IDebugDisplaySettingsData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::IDebugDisplaySettingsData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI___C__DISPLAYCLASS3_0__REGISTERDEBUG_B__0_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
