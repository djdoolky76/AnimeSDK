#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC7982B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG_STARTSWITHFRENCHVOWELORH_OFFSET UNITYSDK_OFFSET(0xC798150)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7987A0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794A40)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_ArtIndefPart1stTag_TypeDefinitionIndex = 14191;

	class TextMapTagUtil_ArtIndefPart1stTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Char>** StaticGet_FrenchVowelOrH()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_ArtIndefPart1stTag_TypeDefinitionIndex)->GetStaticField(0xF9A8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG__CCTOR_OFFSET))();
		}

		static ::System::Boolean StartsWithFrenchVowelOrH(::System::String* B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG_STARTSWITHFRENCHVOWELORH_OFFSET))(B672955B96487E21);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ARTINDEFPART1STTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
