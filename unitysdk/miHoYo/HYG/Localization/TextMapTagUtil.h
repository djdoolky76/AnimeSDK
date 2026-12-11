#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TagFrame.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_APPENDSPACEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xC790FE0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_APPLYALWAYSCAP_OFFSET UNITYSDK_OFFSET(0xC791120)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_CLOSETAGFRAME_OFFSET UNITYSDK_OFFSET(0xC78F6E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_CONTAINSNOUNTABLEITEM_OFFSET UNITYSDK_OFFSET(0xC791660)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GETPARAMARRAY_OFFSET UNITYSDK_OFFSET(0xC7904F0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GET_OFFSET UNITYSDK_OFFSET(0xC791400)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_HANDLETEXTMAPTAGLEGACY_OFFSET UNITYSDK_OFFSET(0xC791A50)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_HANDLETEXTMAPTAGNESTED_OFFSET UNITYSDK_OFFSET(0xC790820)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_HANDLETEXTMAPTAG_OFFSET UNITYSDK_OFFSET(0xC790770)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ISTRUEFLAG_OFFSET UNITYSDK_OFFSET(0xC791550)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ISVALIDTAGCONTENT_OFFSET UNITYSDK_OFFSET(0xC78FAD0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_PARSEPARAMS_OFFSET UNITYSDK_OFFSET(0xC7901E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RESTOREUNCLOSEDTAG_OFFSET UNITYSDK_OFFSET(0xC790E20)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_STARTSWITHENGLISHVOWEL_OFFSET UNITYSDK_OFFSET(0xC7917A0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TRYFINDNOUNTABLEITEMSUFFIX_OFFSET UNITYSDK_OFFSET(0xC791900)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TRYGETFRAMEREPLACEMENT_OFFSET UNITYSDK_OFFSET(0xC78F900)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TRYPROCESSSINGLETAG_OFFSET UNITYSDK_OFFSET(0xC78FD00)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xC792BF0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC791100)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_TypeDefinitionIndex = 14259;

	class TextMapTagUtil : public ::System::Object
	{
	public:
		static ::System::Text::StringBuilder** StaticGet__tagNameBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF960, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_TextMapTagDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF968, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_QuantWordsNeedSpace()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF970, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet__paramList()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF978, 2);
		}
		static ::Il2CppArray<::Il2CppArray<::System::String*>*>** StaticGet__paramArrayCache()
		{
			return (::Il2CppArray<::Il2CppArray<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF980, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Char>** StaticGet_EnglishVowels()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF988, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__paramBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF990, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__stringBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF998, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet__tagFrameStack()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapTagUtil_TypeDefinitionIndex)->GetStaticField(0xF9A0, 2);
		}
		// static const ::System::String* tagPattern; // 0x0
		// static const ::System::Int32 MaxNestingDepth = 0x8; // 0x0
		// static const ::System::Int32 MaxCachedParamArraySize = 0x8; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL__CCTOR_OFFSET))();
		}

		static ::System::Void CloseTagFrame(::System::String* FF234AD3F764F6AB, ::System::Int32 B33F7D1B6CAEE572, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_CLOSETAGFRAME_OFFSET))(FF234AD3F764F6AB, B33F7D1B6CAEE572, E51124EF3BBC92A7);
		}

		static ::System::Boolean TryGetFrameReplacement(::miHoYo::HYG::Localization::TextMapTagUtil_TagFrame F5DF2CCC7A82976F, ::Proto::LanguageType E51124EF3BBC92A7, ::System::String*& F37B25B1873E10C0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Localization::TextMapTagUtil_TagFrame, ::Proto::LanguageType, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TRYGETFRAMEREPLACEMENT_OFFSET))(F5DF2CCC7A82976F, E51124EF3BBC92A7, F37B25B1873E10C0);
		}

		static ::System::Boolean TryProcessSingleTag(::System::String* FD571A6165C97323, ::Proto::LanguageType E51124EF3BBC92A7, ::System::String*& F37B25B1873E10C0)
		{
			return ((::System::Boolean(*)(::System::String*, ::Proto::LanguageType, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TRYPROCESSSINGLETAG_OFFSET))(FD571A6165C97323, E51124EF3BBC92A7, F37B25B1873E10C0);
		}

		static ::System::Void ParseParams(::System::String* B672955B96487E21, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_PARSEPARAMS_OFFSET))(B672955B96487E21, BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::String* HandleTextMapTag(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_HANDLETEXTMAPTAG_OFFSET))(B672955B96487E21);
		}

		static ::System::Void RestoreUnclosedTag(::System::String* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RESTOREUNCLOSEDTAG_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::String* AppendSpaceIfNeeded(::System::String* A68DB8F49CA42683)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_APPENDSPACEIFNEEDED_OFFSET))(A68DB8F49CA42683);
		}

		static ::System::String* HandleTextMapTagNested(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_HANDLETEXTMAPTAGNESTED_OFFSET))(B672955B96487E21);
		}

		static ::System::String* ApplyAlwaysCap(::System::String* B7F02A3BC223447F, ::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_APPLYALWAYSCAP_OFFSET))(B7F02A3BC223447F, BFADF3D8BE4A3DE6);
		}

		static ::System::Boolean ContainsNounTableItem(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_CONTAINSNOUNTABLEITEM_OFFSET))(BFADF3D8BE4A3DE6);
		}

		static ::System::String* Get(::System::String* A4976DFCF4542F84, ::System::String* FBCE0294D880A5AA)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GET_OFFSET))(A4976DFCF4542F84, FBCE0294D880A5AA);
		}

		static ::Il2CppArray<::System::String*>* GetParamArray()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GETPARAMARRAY_OFFSET))();
		}

		static ::System::Boolean IsValidTagContent(::System::String* B672955B96487E21, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ISVALIDTAGCONTENT_OFFSET))(B672955B96487E21, BE821AEA28752116, E45CE7A56D9DD493);
		}

		static ::System::Boolean IsTrueFlag(::System::String* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ISTRUEFLAG_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean StartsWithEnglishVowel(::System::String* B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_STARTSWITHENGLISHVOWEL_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean TryFindNounTableItemSuffix(::System::String* E195662459BB85EA, ::System::String*& BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TRYFINDNOUNTABLEITEMSUFFIX_OFFSET))(E195662459BB85EA, BFADF3D8BE4A3DE6);
		}

		static ::System::String* HandleTextMapTagLegacy(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_HANDLETEXTMAPTAGLEGACY_OFFSET))(B672955B96487E21);
		}
	};
}
