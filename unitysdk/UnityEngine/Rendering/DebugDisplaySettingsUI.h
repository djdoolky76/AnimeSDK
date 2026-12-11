#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::Rendering { class IDebugDisplaySettings; }
namespace UnityEngine::Rendering { class IDebugDisplaySettingsPanelDisposable; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_GETRESET_OFFSET UNITYSDK_OFFSET(0x14CAA570)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_REGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x14CAA380)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_RESET_OFFSET UNITYSDK_OFFSET(0x14CA9C90)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_UNREGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x14CA9D70)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA9C80)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsUI_TypeDefinitionIndex = 54269;

	class DebugDisplaySettingsUI : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::IDebugDisplaySettings* m_Settings; // 0x10
		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable*>* m_DisposablePanels; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_RESET_OFFSET))(this);
		}

		::System::Void UnregisterDebug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_UNREGISTERDEBUG_OFFSET))(this);
		}

		::System::Action* GetReset()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_GETRESET_OFFSET))(this);
		}

		::System::Void RegisterDebug(::UnityEngine::Rendering::IDebugDisplaySettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::IDebugDisplaySettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSUI_REGISTERDEBUG_OFFSET))(this, A2EE92131F221271);
		}
	};
}
