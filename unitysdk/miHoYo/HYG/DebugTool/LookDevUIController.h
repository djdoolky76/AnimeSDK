#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Dropdown; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }
namespace miHoYo::HYG { class EnviroSkyNew; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xACD5360)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xACD5B20)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONENVIROPROFILECHANGED_OFFSET UNITYSDK_OFFSET(0xACD5150)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONLOOKDEVASSETTOOLBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0xACD5A60)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONMAINPAGESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xACD5920)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONTIMESLIDERCHANGED_OFFSET UNITYSDK_OFFSET(0xACD4AC0)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONWEATHERBASICTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xACD5820)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONWEATHEREXTENDTYPECHANGED_OFFSET UNITYSDK_OFFSET(0xACD5570)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_SETTIMESLIDERBG_OFFSET UNITYSDK_OFFSET(0xACD4DE0)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_SETTIMETEXT_OFFSET UNITYSDK_OFFSET(0xACD4C30)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xACD5B00)

namespace miHoYo::HYG::DebugTool
{
	inline static constexpr unsigned int LookDevUIController_TypeDefinitionIndex = 4887;

	class LookDevUIController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* canvas; // 0x20
		::UnityEngine::UI::Slider* timeSlider; // 0x28
		::UnityEngine::UI::Image* timeSliderBG; // 0x30
		::miHoYo::HYG::UI::TextEx* timeText; // 0x38
		::UnityEngine::UI::Dropdown* enviroProfileDropdown; // 0x40
		::UnityEngine::UI::Dropdown* weatherBasicTypeDropdown; // 0x48
		::UnityEngine::UI::Dropdown* weatherExtendTypeDropdown; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* enviroProfiles; // 0x58
		::System::Boolean _initCompleted; // 0x60
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::EnviroSkyNew* _enviroSky; // 0x68
		::System::Int32 _weatherBasicCount; // 0x70
		::System::Int32 _weatherExtendCount; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnTimeSliderChanged(::System::Single ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONTIMESLIDERCHANGED_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void OnEnviroProfileChanged(::System::Int32 E28C3F0DFFE5E8D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONENVIROPROFILECHANGED_OFFSET))(this, E28C3F0DFFE5E8D2);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnWeatherExtendTypeChanged(::System::Int32 E28C3F0DFFE5E8D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONWEATHEREXTENDTYPECHANGED_OFFSET))(this, E28C3F0DFFE5E8D2);
		}

		::System::Void OnWeatherBasicTypeChanged(::System::Int32 E28C3F0DFFE5E8D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONWEATHERBASICTYPECHANGED_OFFSET))(this, E28C3F0DFFE5E8D2);
		}

		::System::Void OnMainPageStateChanged(::System::Boolean E7B16334586A797B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONMAINPAGESTATECHANGED_OFFSET))(this, E7B16334586A797B);
		}

		::System::Void OnLookdevAssetToolButtonClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONLOOKDEVASSETTOOLBUTTONCLICKED_OFFSET))(this);
		}

		::System::Void SetTimeText(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_SETTIMETEXT_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void SetTimeSliderBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_SETTIMESLIDERBG_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_ONENABLE_OFFSET))(this);
		}
	};
}
