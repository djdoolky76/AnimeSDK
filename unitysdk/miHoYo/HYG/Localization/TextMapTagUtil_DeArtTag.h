#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG_GETGENDERCOLUMN_OFFSET UNITYSDK_OFFSET(0xC79D7A0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC79D410)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0xC79DA40)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794CE0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_DeArtTag_TypeDefinitionIndex = 14213;

	class TextMapTagUtil_DeArtTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet__f28()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9B0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f25()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9B8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f5()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9C0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f26()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9C8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f10()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9D0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f11()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9D8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f7()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9E0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f8()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9E8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f12()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9F0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::String*>*>** StaticGet__artTable()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xF9F8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__empty()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xFA00, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f27()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xFA08, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f6()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xFA10, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__f9()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_DeArtTag_TypeDefinitionIndex)->GetStaticField(0xFA18, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG__CCTOR_OFFSET))();
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}

		static ::System::Int32 GetGenderColumn(::System::String* E570E739AC186A78, ::System::Boolean B877EA198C9426F8)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_DEARTTAG_GETGENDERCOLUMN_OFFSET))(E570E739AC186A78, B877EA198C9426F8);
		}
	};
}
