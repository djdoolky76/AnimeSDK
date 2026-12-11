#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Decimal.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Globalization { class CultureInfo; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_APPENDSCALED_OFFSET UNITYSDK_OFFSET(0xA796D50)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_APPLYCULTUREOVERRIDES_OFFSET UNITYSDK_OFFSET(0xA799350)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0xA798E80)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVCJK_OFFSET UNITYSDK_OFFSET(0xA79A410)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVDE_OFFSET UNITYSDK_OFFSET(0xA796A70)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVES_OFFSET UNITYSDK_OFFSET(0xA79A650)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVFR_OFFSET UNITYSDK_OFFSET(0xA79AC30)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATIONFROM_1_OFFSET UNITYSDK_OFFSET(0xA79BCB0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATIONFROM_OFFSET UNITYSDK_OFFSET(0xA7986A0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATION_1_OFFSET UNITYSDK_OFFSET(0xA79BF10)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATION_OFFSET UNITYSDK_OFFSET(0xA7985D0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVID_OFFSET UNITYSDK_OFFSET(0xA79A940)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIT_OFFSET UNITYSDK_OFFSET(0xA79B210)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVKMB_OFFSET UNITYSDK_OFFSET(0xA798250)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVRU_OFFSET UNITYSDK_OFFSET(0xA79AF20)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVVN_OFFSET UNITYSDK_OFFSET(0xA798B90)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEMD_1_OFFSET UNITYSDK_OFFSET(0xA79C490)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEMD_OFFSET UNITYSDK_OFFSET(0xA798FA0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEYMD_1_OFFSET UNITYSDK_OFFSET(0xA79BB40)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEYMD_OFFSET UNITYSDK_OFFSET(0xA79B680)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDECIMAL_1_OFFSET UNITYSDK_OFFSET(0xA7974C0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDECIMAL_OFFSET UNITYSDK_OFFSET(0xA7971E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATINTEGER_1_OFFSET UNITYSDK_OFFSET(0xA79C600)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATINTEGER_OFFSET UNITYSDK_OFFSET(0xA79A1E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENTFLOOR_1_OFFSET UNITYSDK_OFFSET(0xA79B8E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENTFLOOR_OFFSET UNITYSDK_OFFSET(0xA797B70)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENT_1_OFFSET UNITYSDK_OFFSET(0xA79B760)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENT_OFFSET UNITYSDK_OFFSET(0xA79B4F0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATSTRING_OFFSET UNITYSDK_OFFSET(0xA79BE40)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETCULTUREINFO_OFFSET UNITYSDK_OFFSET(0xA796EB0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETCURRENTCULTUREINFO_OFFSET UNITYSDK_OFFSET(0xA797360)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETDATESEP_OFFSET UNITYSDK_OFFSET(0xA799FF0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETMDFORMAT_OFFSET UNITYSDK_OFFSET(0xA799080)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETMULTIPLYSIGN_1_OFFSET UNITYSDK_OFFSET(0xA79C3B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETMULTIPLYSIGN_OFFSET UNITYSDK_OFFSET(0xA79C160)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETNFORMAT_OFFSET UNITYSDK_OFFSET(0xA796910)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETPFORMAT_OFFSET UNITYSDK_OFFSET(0xA797DD0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETYMDFORMAT_OFFSET UNITYSDK_OFFSET(0xA799BE0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_ISDAYFIRST_OFFSET UNITYSDK_OFFSET(0xA79A130)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_NEEDSKIPGROUPSEPARATOR_OFFSET UNITYSDK_OFFSET(0xA797110)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_TRUNCATEFORPERCENT_OFFSET UNITYSDK_OFFSET(0xA797F30)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xA797650)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapFormatUtil_TypeDefinitionIndex = 2986;

	class TextMapFormatUtil : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Globalization::CultureInfo*>** StaticGet__cultureInfoCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Globalization::CultureInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapFormatUtil_TypeDefinitionIndex)->GetStaticField(0xA8C0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>** StaticGet__mdFormatCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapFormatUtil_TypeDefinitionIndex)->GetStaticField(0xA8C8, 2);
		}
		static ::System::Text::StringBuilder** StaticGet__sb()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(TextMapFormatUtil_TypeDefinitionIndex)->GetStaticField(0xA8D0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>** StaticGet__ymdFormatCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapFormatUtil_TypeDefinitionIndex)->GetStaticField(0xA8D8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>** StaticGet__cultureNameMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapFormatUtil_TypeDefinitionIndex)->GetStaticField(0xA8E0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__pFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapFormatUtil_TypeDefinitionIndex)->GetStaticField(0xA8E8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__nFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TextMapFormatUtil_TypeDefinitionIndex)->GetStaticField(0xA8F0, 2);
		}
		// static const ::System::String* MultiplySignLatin; // 0x0
		// static const ::System::String* MultiplySignUnicode; // 0x0
		// static const ::System::Int64 AbbrevMax = 0x2540BE400; // 0x0
		// static const ::System::Int64 AbbrevMin = 0x2710; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL__CCTOR_OFFSET))();
		}

		static ::System::String* GetNFormat(::System::Int32 A73E3DB1304B6F81)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETNFORMAT_OFFSET))(A73E3DB1304B6F81);
		}

		static ::System::String* FormatAbbrevDe(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVDE_OFFSET))(B25C086F14137C95, B92F24079697DC36);
		}

		static ::System::Boolean NeedSkipGroupSeparator(::System::Int64 E195662459BB85EA, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Boolean(*)(::System::Int64, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_NEEDSKIPGROUPSEPARATOR_OFFSET))(E195662459BB85EA, E51124EF3BBC92A7);
		}

		static ::System::String* FormatDecimal(::System::Double E195662459BB85EA, ::System::Int32 A73E3DB1304B6F81)
		{
			return ((::System::String*(*)(::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDECIMAL_OFFSET))(E195662459BB85EA, A73E3DB1304B6F81);
		}

		static ::System::String* FormatDecimal_1(::System::Double E195662459BB85EA, ::System::Int32 A73E3DB1304B6F81, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::Double, ::System::Int32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDECIMAL_1_OFFSET))(E195662459BB85EA, A73E3DB1304B6F81, E51124EF3BBC92A7);
		}

		static ::System::String* FormatPercentFloor(::System::Double E195662459BB85EA, ::System::Int32 A73E3DB1304B6F81, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::Double, ::System::Int32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENTFLOOR_OFFSET))(E195662459BB85EA, A73E3DB1304B6F81, E51124EF3BBC92A7);
		}

		static ::System::String* FormatAbbrevKMB(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36, ::System::Char E404520C449A62C6, ::System::String* A847DA9F8F815C29, ::System::String* E49D402D745DF9E2, ::System::String* ADE2F6F294169718, ::System::Boolean BEA2CB537D186CF5)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean, ::System::Char, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVKMB_OFFSET))(B25C086F14137C95, B92F24079697DC36, E404520C449A62C6, A847DA9F8F815C29, E49D402D745DF9E2, ADE2F6F294169718, BEA2CB537D186CF5);
		}

		static ::System::String* FormatAbbreviation(::System::Int64 E195662459BB85EA, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::Int64, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATION_OFFSET))(E195662459BB85EA, E51124EF3BBC92A7);
		}

		static ::System::String* FormatAbbrevVn(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVVN_OFFSET))(B25C086F14137C95, B92F24079697DC36);
		}

		static ::System::Void ClearCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_CLEARCACHE_OFFSET))();
		}

		static ::System::Void AppendScaled(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int64 B25C086F14137C95, ::System::Int64 B45CA4A2D676CCC7, ::System::Char E404520C449A62C6)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int64, ::System::Int64, ::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_APPENDSCALED_OFFSET))(F6B9AE4BB8478CD7, B25C086F14137C95, B45CA4A2D676CCC7, E404520C449A62C6);
		}

		static ::System::String* FormatDateMD(::System::DateTime A9B4E70B5842A142, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::DateTime, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEMD_OFFSET))(A9B4E70B5842A142, E51124EF3BBC92A7);
		}

		static ::System::Void ApplyCultureOverrides(::Proto::LanguageType E51124EF3BBC92A7, ::System::Globalization::CultureInfo* A60D0D3530D0FC56)
		{
			return ((::System::Void(*)(::Proto::LanguageType, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_APPLYCULTUREOVERRIDES_OFFSET))(E51124EF3BBC92A7, A60D0D3530D0FC56);
		}

		static ::System::String* GetYMDFormat(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETYMDFORMAT_OFFSET))(E51124EF3BBC92A7);
		}

		static ::System::String* FormatAbbreviationFrom(::System::Int64 E195662459BB85EA, ::Proto::LanguageType E51124EF3BBC92A7, ::System::Int64 E462CC54802C742A)
		{
			return ((::System::String*(*)(::System::Int64, ::Proto::LanguageType, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATIONFROM_OFFSET))(E195662459BB85EA, E51124EF3BBC92A7, E462CC54802C742A);
		}

		static ::System::String* FormatPercent(::System::Double E195662459BB85EA, ::System::Int32 A73E3DB1304B6F81, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::Double, ::System::Int32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENT_OFFSET))(E195662459BB85EA, A73E3DB1304B6F81, E51124EF3BBC92A7);
		}

		static ::System::String* FormatDateYMD(::System::DateTime A9B4E70B5842A142, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::DateTime, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEYMD_OFFSET))(A9B4E70B5842A142, E51124EF3BBC92A7);
		}

		static ::System::String* GetMDFormat(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETMDFORMAT_OFFSET))(E51124EF3BBC92A7);
		}

		static ::System::String* FormatAbbrevFr(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVFR_OFFSET))(B25C086F14137C95, B92F24079697DC36);
		}

		static ::System::String* GetPFormat(::System::Int32 A73E3DB1304B6F81)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETPFORMAT_OFFSET))(A73E3DB1304B6F81);
		}

		static ::System::String* FormatAbbrevCJK(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36, ::System::String* B97D358537FEE915, ::System::String* FC22B05F1FA45A87, ::System::Char E404520C449A62C6)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean, ::System::String*, ::System::String*, ::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVCJK_OFFSET))(B25C086F14137C95, B92F24079697DC36, B97D358537FEE915, FC22B05F1FA45A87, E404520C449A62C6);
		}

		static ::System::Boolean IsDayFirst(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Boolean(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_ISDAYFIRST_OFFSET))(E51124EF3BBC92A7);
		}

		static ::System::String* FormatAbbrevIt(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIT_OFFSET))(B25C086F14137C95, B92F24079697DC36);
		}

		static ::System::String* FormatPercent_1(::System::Double E195662459BB85EA, ::System::Int32 A73E3DB1304B6F81)
		{
			return ((::System::String*(*)(::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENT_1_OFFSET))(E195662459BB85EA, A73E3DB1304B6F81);
		}

		static ::System::String* FormatPercentFloor_1(::System::Double E195662459BB85EA, ::System::Int32 A73E3DB1304B6F81)
		{
			return ((::System::String*(*)(::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATPERCENTFLOOR_1_OFFSET))(E195662459BB85EA, A73E3DB1304B6F81);
		}

		static ::System::String* FormatDateYMD_1(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEYMD_1_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::String* FormatAbbreviationFrom_1(::System::Int64 E195662459BB85EA, ::System::Int64 E462CC54802C742A)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATIONFROM_1_OFFSET))(E195662459BB85EA, E462CC54802C742A);
		}

		static ::System::String* FormatAbbrevId(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVID_OFFSET))(B25C086F14137C95, B92F24079697DC36);
		}

		static ::System::String* GetDateSep(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETDATESEP_OFFSET))(E51124EF3BBC92A7);
		}

		static ::System::Globalization::CultureInfo* GetCultureInfo(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::Globalization::CultureInfo*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETCULTUREINFO_OFFSET))(E51124EF3BBC92A7);
		}

		static ::System::String* FormatString(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATSTRING_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::String* FormatAbbreviation_1(::System::Int64 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVIATION_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FormatInteger(::System::Int64 E195662459BB85EA, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::Int64, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATINTEGER_OFFSET))(E195662459BB85EA, E51124EF3BBC92A7);
		}

		static ::System::String* GetMultiplySign()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETMULTIPLYSIGN_OFFSET))();
		}

		static ::System::Globalization::CultureInfo* GetCurrentCultureInfo()
		{
			return ((::System::Globalization::CultureInfo*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETCURRENTCULTUREINFO_OFFSET))();
		}

		static ::System::String* GetMultiplySign_1(::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_GETMULTIPLYSIGN_1_OFFSET))(E51124EF3BBC92A7);
		}

		static ::System::String* FormatDateMD_1(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATDATEMD_1_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::String* FormatAbbrevRu(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVRU_OFFSET))(B25C086F14137C95, B92F24079697DC36);
		}

		static ::System::Decimal TruncateForPercent(::System::Double E195662459BB85EA, ::System::Int32 A73E3DB1304B6F81)
		{
			return ((::System::Decimal(*)(::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_TRUNCATEFORPERCENT_OFFSET))(E195662459BB85EA, A73E3DB1304B6F81);
		}

		static ::System::String* FormatInteger_1(::System::Int64 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATINTEGER_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FormatAbbrevEs(::System::Int64 B25C086F14137C95, ::System::Boolean B92F24079697DC36)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPFORMATUTIL_FORMATABBREVES_OFFSET))(B25C086F14137C95, B92F24079697DC36);
		}
	};
}
