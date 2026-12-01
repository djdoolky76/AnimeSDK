#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APMKLHLIIGA.h"
#include "unitysdk/System/ValueType.h"

class KMMLNOFPEHH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define KOCJDFNPPOH_DDCBGHBHODG_OFFSET UNITYSDK_OFFSET(0x38CA80)
#define KOCJDFNPPOH_FOBLMOOEMGC_OFFSET UNITYSDK_OFFSET(0x7BC990)
#define KOCJDFNPPOH_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x7BC9A0)
#define KOCJDFNPPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x7BC980)

inline static constexpr unsigned int KOCJDFNPPOH_TypeDefinitionIndex = 65668;

struct alignas(8) KOCJDFNPPOH
{
	::System::Collections::Generic::HashSet_1<::System::UInt32>* JFDKBDBABIA; // 0x10

	::System::Void _ctor(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* INOALIDINPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KOCJDFNPPOH__CTOR_OFFSET))(this, INOALIDINPD);
	}

	::APMKLHLIIGA DDCBGHBHODG()
	{
		return ((::APMKLHLIIGA(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCJDFNPPOH_DDCBGHBHODG_OFFSET))(this);
	}

	::System::Boolean FOBLMOOEMGC(::KMMLNOFPEHH* LHCJFLNEOKP, ::System::String*& PHMDHAPANBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::KMMLNOFPEHH*, ::System::String*&))((::PBYTE)hIl2Cpp + KOCJDFNPPOH_FOBLMOOEMGC_OFFSET))(this, LHCJFLNEOKP, PHMDHAPANBN);
	}

	::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCJDFNPPOH_PEBCOJNGAFB_OFFSET))(this);
	}
};
