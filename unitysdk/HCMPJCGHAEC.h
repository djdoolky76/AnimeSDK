#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHBKIIMEGBM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HCMPJCGHAEC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188F7390)
#define HCMPJCGHAEC_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x188F7240)
#define HCMPJCGHAEC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188F7380)
#define HCMPJCGHAEC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188F7480)
#define HCMPJCGHAEC_NPFECGJLHLH_OFFSET UNITYSDK_OFFSET(0x188F6F70)
#define HCMPJCGHAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x188F6F60)

inline static constexpr unsigned int HCMPJCGHAEC_TypeDefinitionIndex = 17209;

class HCMPJCGHAEC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FBGNKNDBGDL; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::CHBKIIMEGBM PCKGGOHFLAO; // 0x20
	::System::Int32 KDONCMPMEJO; // 0x30
	::System::Int32 BMILGDAFPLN; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::CHBKIIMEGBM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CHBKIIMEGBM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HCMPJCGHAEC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NPFECGJLHLH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMPJCGHAEC_NPFECGJLHLH_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMPJCGHAEC_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCMPJCGHAEC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMPJCGHAEC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMPJCGHAEC_LHFANFEPJHL_OFFSET))(this);
	}
};
