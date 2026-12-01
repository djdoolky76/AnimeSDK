#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHBOOKAFCJF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OIKPNKLDIDA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D550D10)
#define OIKPNKLDIDA_EEMPPJDLIJC_OFFSET UNITYSDK_OFFSET(0x1D5508E0)
#define OIKPNKLDIDA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D550BB0)
#define OIKPNKLDIDA_JCGALMOEIAG_OFFSET UNITYSDK_OFFSET(0x1D550BC0)
#define OIKPNKLDIDA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D550D00)
#define OIKPNKLDIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5508D0)

inline static constexpr unsigned int OIKPNKLDIDA_TypeDefinitionIndex = 16836;

class OIKPNKLDIDA : public ::System::Object
{
public:
	::NHBOOKAFCJF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KKHFAHDAFOF; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 IOJGBDKGEMI; // 0x34

	::System::Void _ctor(::NHBOOKAFCJF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NHBOOKAFCJF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OIKPNKLDIDA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EEMPPJDLIJC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPNKLDIDA_EEMPPJDLIJC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OIKPNKLDIDA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JCGALMOEIAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPNKLDIDA_JCGALMOEIAG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPNKLDIDA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKPNKLDIDA_DJOBENINBLG_OFFSET))(this);
	}
};
