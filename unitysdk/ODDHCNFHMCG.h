#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLOCENIBD.h"
#include "unitysdk/FFEAJJGMDIG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODDHCNFHMCG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D54C600)
#define ODDHCNFHMCG_FDGMOFODIDE_OFFSET UNITYSDK_OFFSET(0x1D54C4B0)
#define ODDHCNFHMCG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D54C9C0)
#define ODDHCNFHMCG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D54CB00)
#define ODDHCNFHMCG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D54C4A0)
#define ODDHCNFHMCG_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x1D54C6F0)
#define ODDHCNFHMCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54C490)

inline static constexpr unsigned int ODDHCNFHMCG_TypeDefinitionIndex = 13396;

class ODDHCNFHMCG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LKJJEMKKLOF; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::DPNLOCENIBD PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::FFEAJJGMDIG FECCFHFMIFO; // 0x38

	::System::Void _ctor(::DPNLOCENIBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPNLOCENIBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ODDHCNFHMCG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDHCNFHMCG_LHFANFEPJHL_OFFSET))(this);
	}

	::FFEAJJGMDIG FDGMOFODIDE()
	{
		return ((::FFEAJJGMDIG(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDHCNFHMCG_FDGMOFODIDE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDHCNFHMCG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOGHOMGBNFN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDHCNFHMCG_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDHCNFHMCG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ODDHCNFHMCG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
