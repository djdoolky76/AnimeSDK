#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ColorCategory; }
namespace miHoYo::HYG { class ColorStyle; }

#define MIHOYO_HYG_COLORSTYLECONFIG_GETALLCOLORSASHEXTABLE_OFFSET UNITYSDK_OFFSET(0xC8E8260)
#define MIHOYO_HYG_COLORSTYLECONFIG_GETCOLORID_OFFSET UNITYSDK_OFFSET(0xC8E8140)
#define MIHOYO_HYG_COLORSTYLECONFIG_GETCOLOR_1_OFFSET UNITYSDK_OFFSET(0xC8E8880)
#define MIHOYO_HYG_COLORSTYLECONFIG_GETCOLOR_OFFSET UNITYSDK_OFFSET(0xC8E8600)
#define MIHOYO_HYG_COLORSTYLECONFIG_GETHEX_OFFSET UNITYSDK_OFFSET(0xC8E8730)
#define MIHOYO_HYG_COLORSTYLECONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xC8E7E40)
#define MIHOYO_HYG_COLORSTYLECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E89B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColorStyleConfig_TypeDefinitionIndex = 14786;

	class ColorStyleConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::ColorCategory*>* categories; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ColorStyle*>* _colorKeyDic; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::ColorStyle*>* _colorIDDic; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLECONFIG_INIT_OFFSET))(this);
		}

		::System::Int32 GetColorID(::System::String* FAEA897C1C5B5360)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLECONFIG_GETCOLORID_OFFSET))(this, FAEA897C1C5B5360);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GetAllColorsAsHexTable()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLECONFIG_GETALLCOLORSASHEXTABLE_OFFSET))(this);
		}

		::UnityEngine::Color GetColor(::System::Int32 AE4FB0FC3778981E)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLECONFIG_GETCOLOR_OFFSET))(this, AE4FB0FC3778981E);
		}

		::System::String* GetHex(::System::String* FAEA897C1C5B5360)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLECONFIG_GETHEX_OFFSET))(this, FAEA897C1C5B5360);
		}

		::UnityEngine::Color GetColor_1(::System::String* FAEA897C1C5B5360)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLECONFIG_GETCOLOR_1_OFFSET))(this, FAEA897C1C5B5360);
		}
	};
}
