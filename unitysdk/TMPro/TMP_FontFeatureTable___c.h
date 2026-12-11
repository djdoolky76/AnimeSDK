#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TMPro/MarkToBaseAdjustmentRecord.h"
#include "unitysdk/TMPro/MarkToMarkAdjustmentRecord.h"

namespace System { template <typename T> class Comparison_1; }
namespace TMPro { class TMP_GlyphPairAdjustmentRecord; }

#define TMPRO_TMP_FONTFEATURETABLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F8E090)
#define TMPRO_TMP_FONTFEATURETABLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14F8E0D0)
#define TMPRO_TMP_FONTFEATURETABLE___C__SORTGLYPHPAIRADJUSTMENTRECORDS_B__31_0_OFFSET UNITYSDK_OFFSET(0x14F8E0E0)
#define TMPRO_TMP_FONTFEATURETABLE___C__SORTMARKTOBASEADJUSTMENTRECORDS_B__32_0_OFFSET UNITYSDK_OFFSET(0x14F8E130)
#define TMPRO_TMP_FONTFEATURETABLE___C__SORTMARKTOMARKADJUSTMENTRECORDS_B__33_0_OFFSET UNITYSDK_OFFSET(0x14F8E160)

namespace TMPro
{
	inline static constexpr unsigned int TMP_FontFeatureTable___c_TypeDefinitionIndex = 55711;

	class TMP_FontFeatureTable___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::TMPro::MarkToBaseAdjustmentRecord>** StaticGet___9__32_0()
		{
			return (::System::Comparison_1<::TMPro::MarkToBaseAdjustmentRecord>**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A128, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A130, 2);
		}
		static ::System::Comparison_1<::TMPro::MarkToMarkAdjustmentRecord>** StaticGet___9__33_0()
		{
			return (::System::Comparison_1<::TMPro::MarkToMarkAdjustmentRecord>**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A138, 2);
		}
		static ::System::Comparison_1<::TMPro::TMP_GlyphPairAdjustmentRecord*>** StaticGet___9__31_0()
		{
			return (::System::Comparison_1<::TMPro::TMP_GlyphPairAdjustmentRecord*>**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontFeatureTable___c_TypeDefinitionIndex)->GetStaticField(0x2A140, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SortGlyphPairAdjustmentRecords_b__31_0(::TMPro::TMP_GlyphPairAdjustmentRecord* FCE701EDA934F910, ::TMPro::TMP_GlyphPairAdjustmentRecord* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::TMPro::TMP_GlyphPairAdjustmentRecord*, ::TMPro::TMP_GlyphPairAdjustmentRecord*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE___C__SORTGLYPHPAIRADJUSTMENTRECORDS_B__31_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 _SortMarkToBaseAdjustmentRecords_b__32_0(::TMPro::MarkToBaseAdjustmentRecord FCE701EDA934F910, ::TMPro::MarkToBaseAdjustmentRecord EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::TMPro::MarkToBaseAdjustmentRecord, ::TMPro::MarkToBaseAdjustmentRecord))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE___C__SORTMARKTOBASEADJUSTMENTRECORDS_B__32_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 _SortMarkToMarkAdjustmentRecords_b__33_0(::TMPro::MarkToMarkAdjustmentRecord FCE701EDA934F910, ::TMPro::MarkToMarkAdjustmentRecord EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::TMPro::MarkToMarkAdjustmentRecord, ::TMPro::MarkToMarkAdjustmentRecord))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE___C__SORTMARKTOMARKADJUSTMENTRECORDS_B__33_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}
	};
}
