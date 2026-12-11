#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::UI { class Dropdown_OptionData; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }

#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_E94400D7AB1C8C0F_A61A5A8CF5C0B948_OFFSET UNITYSDK_OFFSET(0xACD6A20)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xACD69D0)
#define MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xACD6A10)

namespace miHoYo::HYG::DebugTool
{
	inline static constexpr unsigned int LookDevUIController_E94400D7AB1C8C0F_TypeDefinitionIndex = 4886;

	class LookDevUIController_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Func_2<::miHoYo::HYG::EnvironmentVolumeProfile*, ::System::Object*>** StaticGet_B9F5004F85365ED7()
		{
			return (::System::Func_2<::miHoYo::HYG::EnvironmentVolumeProfile*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LookDevUIController_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB238, 2);
		}
		static ::miHoYo::HYG::DebugTool::LookDevUIController_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::DebugTool::LookDevUIController_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(LookDevUIController_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB240, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::UnityEngine::UI::Dropdown_OptionData* A61A5A8CF5C0B948(::miHoYo::HYG::EnvironmentVolumeProfile* FB4CDA1520F3ECBF)
		{
			return ((::UnityEngine::UI::Dropdown_OptionData*(*)(::PVOID, ::miHoYo::HYG::EnvironmentVolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DEBUGTOOL_LOOKDEVUICONTROLLER_E94400D7AB1C8C0F_A61A5A8CF5C0B948_OFFSET))(this, FB4CDA1520F3ECBF);
		}
	};
}
