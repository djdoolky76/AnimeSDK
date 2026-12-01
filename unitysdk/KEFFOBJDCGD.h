#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLKMHMDOKOF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEFFOBJDCGD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18255950)
#define KEFFOBJDCGD_DMDFJFEPOEF_OFFSET UNITYSDK_OFFSET(0x18255680)
#define KEFFOBJDCGD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18255A50)
#define KEFFOBJDCGD_HMONCNBJJCP_OFFSET UNITYSDK_OFFSET(0x18255540)
#define KEFFOBJDCGD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18255A40)
#define KEFFOBJDCGD__CTOR_OFFSET UNITYSDK_OFFSET(0x18255530)

inline static constexpr unsigned int KEFFOBJDCGD_TypeDefinitionIndex = 17342;

class KEFFOBJDCGD : public ::System::Object
{
public:
	::OLKMHMDOKOF PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AGKENBOGBJI; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 FMHCJLIJCLG; // 0x34

	::System::Void _ctor(::OLKMHMDOKOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OLKMHMDOKOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KEFFOBJDCGD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HMONCNBJJCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFFOBJDCGD_HMONCNBJJCP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DMDFJFEPOEF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFFOBJDCGD_DMDFJFEPOEF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFFOBJDCGD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFFOBJDCGD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KEFFOBJDCGD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
