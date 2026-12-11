#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE_GETGENDER_OFFSET UNITYSDK_OFFSET(0xC79E7E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC79E9B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE_GETSTARTSWITH_OFFSET UNITYSDK_OFFSET(0xC79E8B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC79ED20)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_ItGenderStartTagBase_TypeDefinitionIndex = 14214;

	class TextMapTagUtil_ItGenderStartTagBase : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE__CTOR_OFFSET))(this);
		}

		static ::System::String* GetGender(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE_GETGENDER_OFFSET))(BFADF3D8BE4A3DE6);
		}

		static ::System::String* GetStartsWith(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE_GETSTARTSWITH_OFFSET))(BFADF3D8BE4A3DE6);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITGENDERSTARTTAGBASE_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
