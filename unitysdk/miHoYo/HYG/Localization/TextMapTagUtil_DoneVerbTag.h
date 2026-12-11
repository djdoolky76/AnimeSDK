#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC7A4BE0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG_GET_OUTPUTSITEMNOUN_OFFSET UNITYSDK_OFFSET(0xC7A4AF0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG_TRYGETFALLBACKITEM_OFFSET UNITYSDK_OFFSET(0xC7A4B00)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794EA0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG___IFIXBASEPROXY_TRYGETFALLBACKITEM_OFFSET UNITYSDK_OFFSET(0xC7A4DD0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_DoneVerbTag_TypeDefinitionIndex = 14249;

	class TextMapTagUtil_DoneVerbTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_OutputsItemNoun()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG_GET_OUTPUTSITEMNOUN_OFFSET))(this);
		}

		::System::Boolean TryGetFallbackItem(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358, ::System::String*& BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG_TRYGETFALLBACKITEM_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358, BFADF3D8BE4A3DE6);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}

		::System::Boolean __iFixBaseProxy_TryGetFallbackItem(::Proto::LanguageType BB578268137759BE, ::Il2CppArray<::System::String*>* E69A57FE9294A46A, ::System::String*& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DONEVERBTAG___IFIXBASEPROXY_TRYGETFALLBACKITEM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
