#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPHOAPCMJKB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPNHMJBBKEP_CLIGJCPKDGF_OFFSET UNITYSDK_OFFSET(0x1806DB50)
#define KPNHMJBBKEP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1806D6B0)
#define KPNHMJBBKEP_DPFADHKMJIK_OFFSET UNITYSDK_OFFSET(0x1806D5A0)
#define KPNHMJBBKEP_FEPHLCAKJDH_OFFSET UNITYSDK_OFFSET(0x1806D2D0)
#define KPNHMJBBKEP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1806DA00)
#define KPNHMJBBKEP_HKBBMCGMILN_OFFSET UNITYSDK_OFFSET(0x1806DA10)
#define KPNHMJBBKEP_INICOMEPDKI_OFFSET UNITYSDK_OFFSET(0x1806D8F0)
#define KPNHMJBBKEP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1806D7A0)
#define KPNHMJBBKEP_NPNNCCNLHGG_OFFSET UNITYSDK_OFFSET(0x1806D7B0)
#define KPNHMJBBKEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1806D2C0)

inline static constexpr unsigned int KPNHMJBBKEP_TypeDefinitionIndex = 16400;

class KPNHMJBBKEP : public ::System::Object
{
public:
	::System::String* CGONDKIGJDK; // 0x10
	::OPHOAPCMJKB PCKGGOHFLAO; // 0x18
	::System::String* LGKPFJEPLMO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Collections::Generic::List_1<::System::Boolean>* ODHLNDPICKK; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* LENCIFAPNJM; // 0x40
	::System::Int32 EBGHICNOFBP; // 0x48
	::System::Int32 IMDJDDHBACM; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Byte FAENICJPIJI; // 0x52

	::System::Void _ctor(::OPHOAPCMJKB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OPHOAPCMJKB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KPNHMJBBKEP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Boolean>* FEPHLCAKJDH()
	{
		return ((::System::Collections::Generic::List_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_FEPHLCAKJDH_OFFSET))(this);
	}

	::System::String* DPFADHKMJIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_DPFADHKMJIK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NPNNCCNLHGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_NPNNCCNLHGG_OFFSET))(this);
	}

	::System::String* INICOMEPDKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_INICOMEPDKI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HKBBMCGMILN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_HKBBMCGMILN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CLIGJCPKDGF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNHMJBBKEP_CLIGJCPKDGF_OFFSET))(this);
	}
};
