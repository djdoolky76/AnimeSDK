#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TMPro/LigatureSubstitutionRecord.h"
#include "unitysdk/TMPro/MarkToBaseAdjustmentRecord.h"
#include "unitysdk/TMPro/MarkToMarkAdjustmentRecord.h"
#include "unitysdk/TMPro/MultipleSubstitutionRecord.h"
#include "unitysdk/TMPro/SingleSubstitutionRecord.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_GlyphPairAdjustmentRecord; }

#define TMPRO_TMP_FONTFEATURETABLE_GET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DED0)
#define TMPRO_TMP_FONTFEATURETABLE_GET_LIGATURERECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DBC0)
#define TMPRO_TMP_FONTFEATURETABLE_GET_MARKTOBASEADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DBA0)
#define TMPRO_TMP_FONTFEATURETABLE_GET_MARKTOMARKADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DEE0)
#define TMPRO_TMP_FONTFEATURETABLE_GET_MULTIPLESUBSTITUTIONRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DBB0)
#define TMPRO_TMP_FONTFEATURETABLE_GET_SINGLESUBSTITUTIONRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DC00)
#define TMPRO_TMP_FONTFEATURETABLE_SET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8D7E0)
#define TMPRO_TMP_FONTFEATURETABLE_SET_LIGATURERECORDS_OFFSET UNITYSDK_OFFSET(0x14F8E080)
#define TMPRO_TMP_FONTFEATURETABLE_SET_MARKTOBASEADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DBF0)
#define TMPRO_TMP_FONTFEATURETABLE_SET_MARKTOMARKADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DBD0)
#define TMPRO_TMP_FONTFEATURETABLE_SET_MULTIPLESUBSTITUTIONRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8E070)
#define TMPRO_TMP_FONTFEATURETABLE_SET_SINGLESUBSTITUTIONRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DBE0)
#define TMPRO_TMP_FONTFEATURETABLE_SORTGLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DEF0)
#define TMPRO_TMP_FONTFEATURETABLE_SORTMARKTOBASEADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DD70)
#define TMPRO_TMP_FONTFEATURETABLE_SORTMARKTOMARKADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x14F8DC10)
#define TMPRO_TMP_FONTFEATURETABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F8D7F0)

namespace TMPro
{
	inline static constexpr unsigned int TMP_FontFeatureTable_TypeDefinitionIndex = 55712;

	class TMP_FontFeatureTable : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::TMPro::SingleSubstitutionRecord>* m_SingleSubstitutionRecords; // 0x10
		::System::Collections::Generic::List_1<::TMPro::MultipleSubstitutionRecord>* m_MultipleSubstitutionRecords; // 0x18
		::System::Collections::Generic::List_1<::TMPro::LigatureSubstitutionRecord>* m_LigatureSubstitutionRecords; // 0x20
		::System::Collections::Generic::List_1<::TMPro::TMP_GlyphPairAdjustmentRecord*>* m_GlyphPairAdjustmentRecords; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::TMPro::SingleSubstitutionRecord>*>* m_SingleSubstitutionRecordLookup; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::TMPro::MultipleSubstitutionRecord>* m_MultipleSubstitutionRecordLookup; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::TMPro::LigatureSubstitutionRecord>*>* m_LigatureSubstitutionRecordLookup; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::TMPro::TMP_GlyphPairAdjustmentRecord*>* m_GlyphPairAdjustmentRecordLookupDictionary; // 0x48
		::System::Collections::Generic::List_1<::TMPro::MarkToBaseAdjustmentRecord>* m_MarkToBaseAdjustmentRecords; // 0x50
		::System::Collections::Generic::List_1<::TMPro::MarkToMarkAdjustmentRecord>* m_MarkToMarkAdjustmentRecords; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::TMPro::MarkToBaseAdjustmentRecord>* m_MarkToBaseAdjustmentRecordLookup; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::TMPro::MarkToMarkAdjustmentRecord>* m_MarkToMarkAdjustmentRecordLookup; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE__CTOR_OFFSET))(this);
		}

		::System::Void set_glyphPairAdjustmentRecords(::System::Collections::Generic::List_1<::TMPro::TMP_GlyphPairAdjustmentRecord*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::TMPro::TMP_GlyphPairAdjustmentRecord*>*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::TMPro::MarkToBaseAdjustmentRecord>* get_MarkToBaseAdjustmentRecords()
		{
			return ((::System::Collections::Generic::List_1<::TMPro::MarkToBaseAdjustmentRecord>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_GET_MARKTOBASEADJUSTMENTRECORDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::TMPro::MultipleSubstitutionRecord>* get_multipleSubstitutionRecords()
		{
			return ((::System::Collections::Generic::List_1<::TMPro::MultipleSubstitutionRecord>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_GET_MULTIPLESUBSTITUTIONRECORDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::TMPro::LigatureSubstitutionRecord>* get_ligatureRecords()
		{
			return ((::System::Collections::Generic::List_1<::TMPro::LigatureSubstitutionRecord>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_GET_LIGATURERECORDS_OFFSET))(this);
		}

		::System::Void set_MarkToMarkAdjustmentRecords(::System::Collections::Generic::List_1<::TMPro::MarkToMarkAdjustmentRecord>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::TMPro::MarkToMarkAdjustmentRecord>*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SET_MARKTOMARKADJUSTMENTRECORDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_singleSubstitutionRecords(::System::Collections::Generic::List_1<::TMPro::SingleSubstitutionRecord>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::TMPro::SingleSubstitutionRecord>*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SET_SINGLESUBSTITUTIONRECORDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MarkToBaseAdjustmentRecords(::System::Collections::Generic::List_1<::TMPro::MarkToBaseAdjustmentRecord>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::TMPro::MarkToBaseAdjustmentRecord>*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SET_MARKTOBASEADJUSTMENTRECORDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::TMPro::SingleSubstitutionRecord>* get_singleSubstitutionRecords()
		{
			return ((::System::Collections::Generic::List_1<::TMPro::SingleSubstitutionRecord>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_GET_SINGLESUBSTITUTIONRECORDS_OFFSET))(this);
		}

		::System::Void SortMarkToMarkAdjustmentRecords()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SORTMARKTOMARKADJUSTMENTRECORDS_OFFSET))(this);
		}

		::System::Void SortMarkToBaseAdjustmentRecords()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SORTMARKTOBASEADJUSTMENTRECORDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::TMPro::TMP_GlyphPairAdjustmentRecord*>* get_glyphPairAdjustmentRecords()
		{
			return ((::System::Collections::Generic::List_1<::TMPro::TMP_GlyphPairAdjustmentRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_GET_GLYPHPAIRADJUSTMENTRECORDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::TMPro::MarkToMarkAdjustmentRecord>* get_MarkToMarkAdjustmentRecords()
		{
			return ((::System::Collections::Generic::List_1<::TMPro::MarkToMarkAdjustmentRecord>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_GET_MARKTOMARKADJUSTMENTRECORDS_OFFSET))(this);
		}

		::System::Void SortGlyphPairAdjustmentRecords()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SORTGLYPHPAIRADJUSTMENTRECORDS_OFFSET))(this);
		}

		::System::Void set_multipleSubstitutionRecords(::System::Collections::Generic::List_1<::TMPro::MultipleSubstitutionRecord>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::TMPro::MultipleSubstitutionRecord>*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SET_MULTIPLESUBSTITUTIONRECORDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ligatureRecords(::System::Collections::Generic::List_1<::TMPro::LigatureSubstitutionRecord>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::TMPro::LigatureSubstitutionRecord>*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTFEATURETABLE_SET_LIGATURERECORDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
