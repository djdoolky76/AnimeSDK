#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGICDFODPDP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PHFAFGLANBD_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x1D55E820)
#define PHFAFGLANBD_CDKEIIFCMPA_OFFSET UNITYSDK_OFFSET(0x1D55EA20)
#define PHFAFGLANBD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D55E930)
#define PHFAFGLANBD_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x1D55E5F0)
#define PHFAFGLANBD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D55EB30)
#define PHFAFGLANBD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D55E810)
#define PHFAFGLANBD_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x1D55E700)
#define PHFAFGLANBD_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x1D55EC80)
#define PHFAFGLANBD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D55EC70)
#define PHFAFGLANBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55E5E0)

inline static constexpr unsigned int PHFAFGLANBD_TypeDefinitionIndex = 15122;

class PHFAFGLANBD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KGICDFODPDP PCKGGOHFLAO; // 0x18
	::System::String* IGMCFNIELBE; // 0x28
	::System::String* JDPOPGJNMME; // 0x30
	::System::String* DJIALGEDDNG; // 0x38
	::System::String* IAFALDBKHPH; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x4C
	::System::Int32 KDONCMPMEJO; // 0x50

	::System::Void _ctor(::KGICDFODPDP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KGICDFODPDP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PHFAFGLANBD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_EINHPFJMCOC_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHFAFGLANBD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_BNPJLLFLDKH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CDKEIIFCMPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_CDKEIIFCMPA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHFAFGLANBD_JAHEEEHBEDA_OFFSET))(this);
	}
};
