#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITARTICLELOOKUP_ARTDEF_OFFSET UNITYSDK_OFFSET(0xC798D20)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITARTICLELOOKUP_ARTINDEFPART_OFFSET UNITYSDK_OFFSET(0xC797C40)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_ItArticleLookup_TypeDefinitionIndex = 14229;

	class TextMapTagUtil_ItArticleLookup : public ::System::Object
	{
	public:
		static ::System::String* ArtDef(::System::String* E570E739AC186A78, ::System::Boolean B877EA198C9426F8, ::System::String* BDA7AAA7EE3D2D61)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITARTICLELOOKUP_ARTDEF_OFFSET))(E570E739AC186A78, B877EA198C9426F8, BDA7AAA7EE3D2D61);
		}

		static ::System::String* ArtIndefPart(::System::String* E570E739AC186A78, ::System::Boolean B877EA198C9426F8, ::System::Boolean B00C138C57D5F15D, ::System::String* BDA7AAA7EE3D2D61)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITARTICLELOOKUP_ARTINDEFPART_OFFSET))(E570E739AC186A78, B877EA198C9426F8, B00C138C57D5F15D, BDA7AAA7EE3D2D61);
		}
	};
}
