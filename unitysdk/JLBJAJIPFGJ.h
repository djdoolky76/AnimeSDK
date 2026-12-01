#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCEJHPBPHOE.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/LJOGDCNGEFB.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JLBJAJIPFGJ_ABJICEDPHKJ_OFFSET UNITYSDK_OFFSET(0x1695AAA0)
#define JLBJAJIPFGJ_LNPLAMNIBAN_OFFSET UNITYSDK_OFFSET(0x1695AD70)
#define JLBJAJIPFGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1695AA90)

inline static constexpr unsigned int JLBJAJIPFGJ_TypeDefinitionIndex = 18014;

class JLBJAJIPFGJ : public ::LCEJHPBPHOE
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IIDDMBOEODG; // 0x50
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32>>* JMIJKIIGAMA; // 0x58

	::System::Void _ctor(::LJOGDCNGEFB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LJOGDCNGEFB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JLBJAJIPFGJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* ABJICEDPHKJ()
	{
		return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBJAJIPFGJ_ABJICEDPHKJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32>>* LNPLAMNIBAN()
	{
		return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBJAJIPFGJ_LNPLAMNIBAN_OFFSET))(this);
	}
};
