#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapUtils_LayoutTagType.h"
#include "unitysdk/miHoYo/HYG/TextID.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG { class NpcGrowthModule_FavourData; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_APPLYGENDERTAG_OFFSET UNITYSDK_OFFSET(0xB645D70)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_1_OFFSET UNITYSDK_OFFSET(0xB6445F0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_2_OFFSET UNITYSDK_OFFSET(0xB645400)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_3_OFFSET UNITYSDK_OFFSET(0xB6459D0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_OFFSET UNITYSDK_OFFSET(0xB6440A0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_FINDTITLEGENDER_OFFSET UNITYSDK_OFFSET(0xB647A90)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_FORMATLEFTTIME_OFFSET UNITYSDK_OFFSET(0xB6431B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETCHOSENNICKNAME_OFFSET UNITYSDK_OFFSET(0xB647C30)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETINTERNAL_OFFSET UNITYSDK_OFFSET(0xB644470)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETMAINSTARNAME_OFFSET UNITYSDK_OFFSET(0xB643E60)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETNPCGENDER_OFFSET UNITYSDK_OFFSET(0xB647E80)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETNPCNICKNAME_OFFSET UNITYSDK_OFFSET(0xB646930)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETPLAYERNAME_OFFSET UNITYSDK_OFFSET(0xB643C20)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETPLAYERNICKNAMEFROMFAVOURDATA_OFFSET UNITYSDK_OFFSET(0xB647840)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETPLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0xB647FD0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETRANDOMNICKNAME_OFFSET UNITYSDK_OFFSET(0xB646740)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETRELATION_OFFSET UNITYSDK_OFFSET(0xB644980)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETTEXTBYLANGUAGE_1_OFFSET UNITYSDK_OFFSET(0xB6455A0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETTEXTBYLANGUAGE_OFFSET UNITYSDK_OFFSET(0xB6443B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETWORLDOWNERPLAYERNAME_OFFSET UNITYSDK_OFFSET(0xB647940)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_1_OFFSET UNITYSDK_OFFSET(0xB6435F0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_2_OFFSET UNITYSDK_OFFSET(0xB643010)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_3_OFFSET UNITYSDK_OFFSET(0xB644B30)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_4_OFFSET UNITYSDK_OFFSET(0xB6434D0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_5_OFFSET UNITYSDK_OFFSET(0xB604930)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_6_OFFSET UNITYSDK_OFFSET(0xB646C90)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_7_OFFSET UNITYSDK_OFFSET(0xB646F30)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_8_OFFSET UNITYSDK_OFFSET(0xB646590)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_9_OFFSET UNITYSDK_OFFSET(0xB645340)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_OFFSET UNITYSDK_OFFSET(0xB642F00)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HANDLETEXT_OFFSET UNITYSDK_OFFSET(0xB647060)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HASTEXTMAP_1_OFFSET UNITYSDK_OFFSET(0xB645840)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HASTEXTMAP_2_OFFSET UNITYSDK_OFFSET(0xB646E50)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HASTEXTMAP_OFFSET UNITYSDK_OFFSET(0xB645780)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_LAYOUTTEXTFILTER_OFFSET UNITYSDK_OFFSET(0xB647150)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_PRETREATSTRING_OFFSET UNITYSDK_OFFSET(0xB643700)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACECETXT_OFFSET UNITYSDK_OFFSET(0xB6476F0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACECOMMAWITHPLACEHOLDER_OFFSET UNITYSDK_OFFSET(0xB648140)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACEGAMENAMETXT_OFFSET UNITYSDK_OFFSET(0xB6448E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACEOBSOLETETXT_OFFSET UNITYSDK_OFFSET(0xB645CA0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACESPACEOUTSIDERICHTEXTTAGS_OFFSET UNITYSDK_OFFSET(0xB643AF0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACETESTTXT_OFFSET UNITYSDK_OFFSET(0xB647DB0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_RESTORECOMMAPLACEHOLDER_OFFSET UNITYSDK_OFFSET(0xB646B10)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_STATICINIT_OFFSET UNITYSDK_OFFSET(0xB645940)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_TRYPARSELAYOUTTAG_OFFSET UNITYSDK_OFFSET(0xB644CD0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xB642DE0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapUtils_TypeDefinitionIndex = 8307;

	class TextMapUtils : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__commaString()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextMapUtils_TypeDefinitionIndex)->GetStaticField(0xB408, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__genderSB()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextMapUtils_TypeDefinitionIndex)->GetStaticField(0xB410, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__stringBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextMapUtils_TypeDefinitionIndex)->GetStaticField(0xB418, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__layoutSB()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextMapUtils_TypeDefinitionIndex)->GetStaticField(0xB420, 2);
		}
		static ::System::Boolean* StaticGet_NeedReplaceSpace()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TextMapUtils_TypeDefinitionIndex)->GetStaticField(0x7AB4, 1);
		}
		// static const ::System::String* CommaPlaceholder; // 0x0
		// static const ::System::String* LowCommaPlaceholder; // 0x0
		// static const ::System::Char CommaChar = 0x2C; // 0x0
		// static const ::System::String* NonBreakSpacePlaceholder; // 0x0
		// static const ::System::Char NonBreakSpaceChar = 0xA0; // 0x0
		// static const ::System::String* NonBreakSpaceString; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS__CCTOR_OFFSET))();
		}

		static ::System::String* Get(::System::String* E1E4261948059224, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_OFFSET))(E1E4261948059224, B9CB7AB9FE935985);
		}

		static ::System::String* FormatLeftTime(::System::Int64 B0907B37FF016B21)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_FORMATLEFTTIME_OFFSET))(B0907B37FF016B21);
		}

		static ::System::String* PretreatString(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_PRETREATSTRING_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Void ReplaceSpaceOutsideRichTextTags(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACESPACEOUTSIDERICHTEXTTAGS_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::String* CombineStrParams(::System::String* A2844BA7B3ADC246, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_OFFSET))(A2844BA7B3ADC246, B9CB7AB9FE935985);
		}

		static ::System::String* GetTextByLanguage(::miHoYo::HYG::TextID E1E4261948059224, ::Proto::LanguageType F4D425C4C953716C)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETTEXTBYLANGUAGE_OFFSET))(E1E4261948059224, F4D425C4C953716C);
		}

		static ::System::String* CombineStrParams_1(::System::String* A2844BA7B3ADC246, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_1_OFFSET))(A2844BA7B3ADC246, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		static ::System::String* ReplaceGameNameTxt(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACEGAMENAMETXT_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::String* GetRelation(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETRELATION_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::String* Get_1(::System::String* E1E4261948059224, ::System::Object* FB604118208BF797)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_1_OFFSET))(E1E4261948059224, FB604118208BF797);
		}

		static ::miHoYo::HYG::Localization::TextMapUtils_LayoutTagType TryParseLayoutTag(::System::String* A2844BA7B3ADC246, ::System::Int32 BE821AEA28752116, ::System::Int32 BE1BD9D8F0EEF2D4, ::System::Int32& FDFBD22FA7667AA1, ::System::Int32& E6DBED3A86943D71)
		{
			return ((::miHoYo::HYG::Localization::TextMapUtils_LayoutTagType(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_TRYPARSELAYOUTTAG_OFFSET))(A2844BA7B3ADC246, BE821AEA28752116, BE1BD9D8F0EEF2D4, FDFBD22FA7667AA1, E6DBED3A86943D71);
		}

		static ::System::String* GetInternal(::miHoYo::HYG::TextID E1E4261948059224, ::System::Boolean B137CCBEFC0A46CA, ::Proto::LanguageType F4D425C4C953716C)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::System::Boolean, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETINTERNAL_OFFSET))(E1E4261948059224, B137CCBEFC0A46CA, F4D425C4C953716C);
		}

		static ::System::String* Get_2(::miHoYo::HYG::TextID E1E4261948059224, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_2_OFFSET))(E1E4261948059224, B9CB7AB9FE935985);
		}

		static ::System::String* CombineStrParams_2(::System::String* A2844BA7B3ADC246, ::System::Object* FB604118208BF797)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_2_OFFSET))(A2844BA7B3ADC246, FB604118208BF797);
		}

		static ::System::String* GetTextByLanguage_1(::System::String* E1E4261948059224, ::Proto::LanguageType F4D425C4C953716C)
		{
			return ((::System::String*(*)(::System::String*, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETTEXTBYLANGUAGE_1_OFFSET))(E1E4261948059224, F4D425C4C953716C);
		}

		static ::System::Boolean HasTextMap(::System::Int32 E1E4261948059224)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HASTEXTMAP_OFFSET))(E1E4261948059224);
		}

		static ::System::Void StaticInit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_STATICINIT_OFFSET))();
		}

		static ::System::String* GetPlayerName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETPLAYERNAME_OFFSET))();
		}

		static ::System::String* CombineStrParams_3(::System::String* A2844BA7B3ADC246, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_COMBINESTRPARAMS_3_OFFSET))(A2844BA7B3ADC246, FB604118208BF797, EC4B10177A612A06);
		}

		static ::System::String* ReplaceObsoleteTxt(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACEOBSOLETETXT_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Boolean HasTextMap_1(::miHoYo::HYG::TextID E1E4261948059224)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::TextID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HASTEXTMAP_1_OFFSET))(E1E4261948059224);
		}

		static ::System::String* ApplyGenderTag(::System::String* A2844BA7B3ADC246, ::System::String* E570E739AC186A78)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_APPLYGENDERTAG_OFFSET))(A2844BA7B3ADC246, E570E739AC186A78);
		}

		static ::System::String* Get_3(::miHoYo::HYG::TextID E1E4261948059224, ::System::Object* FB604118208BF797)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_3_OFFSET))(E1E4261948059224, FB604118208BF797);
		}

		static ::System::String* Get_4(::System::String* E1E4261948059224, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_4_OFFSET))(E1E4261948059224, FB604118208BF797, EC4B10177A612A06);
		}

		static ::System::String* GetRandomNickname(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETRANDOMNICKNAME_OFFSET))(A49D34EC4D431153);
		}

		static ::System::String* Get_5(::System::String* E1E4261948059224, ::System::Boolean B137CCBEFC0A46CA)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_5_OFFSET))(E1E4261948059224, B137CCBEFC0A46CA);
		}

		static ::System::String* GetNpcNickName(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETNPCNICKNAME_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::String* RestoreCommaPlaceholder(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_RESTORECOMMAPLACEHOLDER_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::String* Get_6(::miHoYo::HYG::TextID E1E4261948059224, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_6_OFFSET))(E1E4261948059224, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		static ::System::String* GetMainStarName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETMAINSTARNAME_OFFSET))();
		}

		static ::System::Boolean HasTextMap_2(::System::String* E1E4261948059224)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HASTEXTMAP_2_OFFSET))(E1E4261948059224);
		}

		static ::System::String* Get_7(::System::String* E1E4261948059224, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_7_OFFSET))(E1E4261948059224, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		static ::System::String* HandleText(::System::String* A2844BA7B3ADC246, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_HANDLETEXT_OFFSET))(A2844BA7B3ADC246, B9CB7AB9FE935985);
		}

		static ::System::String* LayoutTextFilter(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_LAYOUTTEXTFILTER_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::String* ReplaceCETxt(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACECETXT_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::String* GetPlayerNickNameFromFavourData(::miHoYo::HYG::NpcGrowthModule_FavourData* B33CC069A5F83F45)
		{
			return ((::System::String*(*)(::miHoYo::HYG::NpcGrowthModule_FavourData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETPLAYERNICKNAMEFROMFAVOURDATA_OFFSET))(B33CC069A5F83F45);
		}

		static ::System::String* GetWorldOwnerPlayerName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETWORLDOWNERPLAYERNAME_OFFSET))();
		}

		static ::System::String* FindTitleGender(::System::UInt32 A95CAB02B9E5BE34)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_FINDTITLEGENDER_OFFSET))(A95CAB02B9E5BE34);
		}

		static ::System::String* GetChosenNickname()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETCHOSENNICKNAME_OFFSET))();
		}

		static ::System::String* ReplaceTestTxt(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACETESTTXT_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::String* GetNpcGender(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETNPCGENDER_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::String* Get_8(::miHoYo::HYG::TextID E1E4261948059224, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_8_OFFSET))(E1E4261948059224, FB604118208BF797, EC4B10177A612A06);
		}

		static ::System::String* GetPlayerNickName(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GETPLAYERNICKNAME_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::String* Get_9(::miHoYo::HYG::TextID E1E4261948059224, ::System::Boolean B137CCBEFC0A46CA)
		{
			return ((::System::String*(*)(::miHoYo::HYG::TextID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_GET_9_OFFSET))(E1E4261948059224, B137CCBEFC0A46CA);
		}

		static ::System::String* ReplaceCommaWithPlaceholder(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPUTILS_REPLACECOMMAWITHPLACEHOLDER_OFFSET))(A2844BA7B3ADC246);
		}
	};
}
