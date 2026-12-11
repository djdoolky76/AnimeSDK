#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TMPro/GlyphValueRecord_Legacy.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class KerningPair; }

#define TMPRO_KERNINGTABLE_ADDGLYPHPAIRADJUSTMENTRECORD_OFFSET UNITYSDK_OFFSET(0x14F65E70)
#define TMPRO_KERNINGTABLE_ADDKERNINGPAIR_1_OFFSET UNITYSDK_OFFSET(0x14F66330)
#define TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET UNITYSDK_OFFSET(0x14F66160)
#define TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_1_OFFSET UNITYSDK_OFFSET(0x14F666F0)
#define TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET UNITYSDK_OFFSET(0x14F66010)
#define TMPRO_KERNINGTABLE_SORTKERNINGPAIRS_OFFSET UNITYSDK_OFFSET(0x14F664A0)
#define TMPRO_KERNINGTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F65DE0)

namespace TMPro
{
	inline static constexpr unsigned int KerningTable_TypeDefinitionIndex = 55660;

	class KerningTable : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::TMPro::KerningPair*>* kerningPairs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE__CTOR_OFFSET))(this);
		}

		::System::Int32 AddGlyphPairAdjustmentRecord(::System::UInt32 B2F74ABFCB1811C7, ::TMPro::GlyphValueRecord_Legacy FA55A72AD54591AB, ::System::UInt32 A3C50090E3D2FDF8, ::TMPro::GlyphValueRecord_Legacy E8BA648CE15F618F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy, ::System::UInt32, ::TMPro::GlyphValueRecord_Legacy))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE_ADDGLYPHPAIRADJUSTMENTRECORD_OFFSET))(this, B2F74ABFCB1811C7, FA55A72AD54591AB, A3C50090E3D2FDF8, E8BA648CE15F618F);
		}

		::System::Void RemoveKerningPair(::System::Int32 FCE701EDA934F910, ::System::Int32 EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Void AddKerningPair()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE_ADDKERNINGPAIR_OFFSET))(this);
		}

		::System::Int32 AddKerningPair_1(::System::UInt32 B2F74ABFCB1811C7, ::System::UInt32 A3C50090E3D2FDF8, ::System::Single A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE_ADDKERNINGPAIR_1_OFFSET))(this, B2F74ABFCB1811C7, A3C50090E3D2FDF8, A9B543FB0CE9D405);
		}

		::System::Void SortKerningPairs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE_SORTKERNINGPAIRS_OFFSET))(this);
		}

		::System::Void RemoveKerningPair_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + TMPRO_KERNINGTABLE_REMOVEKERNINGPAIR_1_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
