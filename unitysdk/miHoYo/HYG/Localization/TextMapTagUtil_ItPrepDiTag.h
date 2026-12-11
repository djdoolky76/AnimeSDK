#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_ItGenderStartTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITPREPDITAG_LOOKUP_OFFSET UNITYSDK_OFFSET(0xC79FA20)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITPREPDITAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794D30)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_ItPrepDiTag_TypeDefinitionIndex = 14219;

	class TextMapTagUtil_ItPrepDiTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_ItGenderStartTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITPREPDITAG__CTOR_OFFSET))(this);
		}

		::System::String* Lookup(::System::String* E570E739AC186A78, ::System::Boolean B877EA198C9426F8, ::System::String* BDA7AAA7EE3D2D61)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITPREPDITAG_LOOKUP_OFFSET))(this, E570E739AC186A78, B877EA198C9426F8, BDA7AAA7EE3D2D61);
		}
	};
}
