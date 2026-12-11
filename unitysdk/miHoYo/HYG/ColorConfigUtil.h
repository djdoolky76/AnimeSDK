#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_COLORCONFIGUTIL_GETALLCOLORSASHEXTABLE_OFFSET UNITYSDK_OFFSET(0xB84B580)
#define MIHOYO_HYG_COLORCONFIGUTIL_GETCOLORBYNAME_OFFSET UNITYSDK_OFFSET(0xB84B380)
#define MIHOYO_HYG_COLORCONFIGUTIL_GETHEXBYNAME_OFFSET UNITYSDK_OFFSET(0xB84B790)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColorConfigUtil_TypeDefinitionIndex = 9095;

	class ColorConfigUtil : public ::System::Object
	{
	public:
		static ::UnityEngine::Color GetColorByName(::System::String* FAEA897C1C5B5360)
		{
			return ((::UnityEngine::Color(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORCONFIGUTIL_GETCOLORBYNAME_OFFSET))(FAEA897C1C5B5360);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GetAllColorsAsHexTable()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORCONFIGUTIL_GETALLCOLORSASHEXTABLE_OFFSET))();
		}

		static ::System::String* GetHexByName(::System::String* FAEA897C1C5B5360)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORCONFIGUTIL_GETHEXBYNAME_OFFSET))(FAEA897C1C5B5360);
		}
	};
}
