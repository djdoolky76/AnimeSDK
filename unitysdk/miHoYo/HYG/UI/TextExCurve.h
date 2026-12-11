#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/TextEx.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace TMPro { class TMP_TextInfo; }

#define MIHOYO_HYG_UI_TEXTEXCURVE_COMPUTEARCMATRIX_OFFSET UNITYSDK_OFFSET(0xB7B9610)
#define MIHOYO_HYG_UI_TEXTEXCURVE_ONCURVEPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xB7BA490)
#define MIHOYO_HYG_UI_TEXTEXCURVE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB7B94D0)
#define MIHOYO_HYG_UI_TEXTEXCURVE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB7BA2B0)
#define MIHOYO_HYG_UI_TEXTEXCURVE_SETCURVETEXT_OFFSET UNITYSDK_OFFSET(0xB7B9820)
#define MIHOYO_HYG_UI_TEXTEXCURVE_SETTEXTEXCURVEARGUMENTS_OFFSET UNITYSDK_OFFSET(0xB7BA600)
#define MIHOYO_HYG_UI_TEXTEXCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BA540)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextExCurve_TypeDefinitionIndex = 8841;

	class TextExCurve : public ::miHoYo::HYG::UI::TextEx
	{
	public:
		::System::Single m_angle; // 0x860
		::System::Single m_rad; // 0x864
		::System::Single m_radius; // 0x868
		::System::Single m_OffsetY; // 0x86C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEXCURVE__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEXCURVE_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 ComputeArcMatrix(::System::Single FA691CADD6792B79, ::System::Single F6D435A32A57C67B)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEXCURVE_COMPUTEARCMATRIX_OFFSET))(this, FA691CADD6792B79, F6D435A32A57C67B);
		}

		::System::Void SetCurveText(::TMPro::TMP_TextInfo* E88EE24A4F646158)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEXCURVE_SETCURVETEXT_OFFSET))(this, E88EE24A4F646158);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEXCURVE_ONENABLE_OFFSET))(this);
		}

		::System::Void SetTextExCurveArguments(::System::Single F94EBBF50F4E7D67, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEXCURVE_SETTEXTEXCURVEARGUMENTS_OFFSET))(this, F94EBBF50F4E7D67, AD4685B9D31C01D3);
		}

		::System::Void OnCurvePropertyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEXCURVE_ONCURVEPROPERTYCHANGED_OFFSET))(this);
		}
	};
}
