#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPBCGEIJKIC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JAMEEOFBPOH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1781E170)
#define JAMEEOFBPOH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1781E3A0)
#define JAMEEOFBPOH_JLBIFHKGMNC_OFFSET UNITYSDK_OFFSET(0x1781E260)
#define JAMEEOFBPOH_LAEAGMJIKEL_OFFSET UNITYSDK_OFFSET(0x1781E3B0)
#define JAMEEOFBPOH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1781E160)
#define JAMEEOFBPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1781E150)

inline static constexpr unsigned int JAMEEOFBPOH_TypeDefinitionIndex = 11528;

class JAMEEOFBPOH : public ::System::Object
{
public:
	::MPBCGEIJKIC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FHFDOGJPAGC; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* GIKEKPIOBAK; // 0x30
	::System::Int32 KHEKFMFIJGO; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 KDEPOMJIDGP; // 0x40

	::System::Void _ctor(::MPBCGEIJKIC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPBCGEIJKIC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JAMEEOFBPOH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAMEEOFBPOH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAMEEOFBPOH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JLBIFHKGMNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAMEEOFBPOH_JLBIFHKGMNC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JAMEEOFBPOH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LAEAGMJIKEL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAMEEOFBPOH_LAEAGMJIKEL_OFFSET))(this);
	}
};
