#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class DebugDisplaySettingsVolume_SettingsPanel; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATECAMERASELECTOR_B__0_OFFSET UNITYSDK_OFFSET(0x14C841F0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATECAMERASELECTOR_B__1_OFFSET UNITYSDK_OFFSET(0x14C842C0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATECAMERASELECTOR_B__2_OFFSET UNITYSDK_OFFSET(0x14C84500)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14C819F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass1_0_TypeDefinitionIndex = 54153;

	class DebugDisplaySettingsVolume_WidgetFactory___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::DebugDisplaySettingsVolume_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Object* _CreateCameraSelector_b__0()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATECAMERASELECTOR_B__0_OFFSET))(this);
		}

		::System::Void _CreateCameraSelector_b__1(::UnityEngine::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATECAMERASELECTOR_B__1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>* _CreateCameraSelector_b__2()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATECAMERASELECTOR_B__2_OFFSET))(this);
		}
	};
}
