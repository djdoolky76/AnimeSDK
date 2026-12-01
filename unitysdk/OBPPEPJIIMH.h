#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/ValueType.h"

#define OBPPEPJIIMH_AKCAIBEDLIK_OFFSET UNITYSDK_OFFSET(0x7A54E0)
#define OBPPEPJIIMH_CHFOGEMCJNN_OFFSET UNITYSDK_OFFSET(0x41AE40)
#define OBPPEPJIIMH_GJAKNDBCINH_OFFSET UNITYSDK_OFFSET(0x778A30)
#define OBPPEPJIIMH_MADOLPGGAGC_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define OBPPEPJIIMH_MALIMNPEIMI_OFFSET UNITYSDK_OFFSET(0x8545E0)
#define OBPPEPJIIMH_MCFEFGFPOFC_OFFSET UNITYSDK_OFFSET(0x38C830)
#define OBPPEPJIIMH_MJHCBHCKAGH_OFFSET UNITYSDK_OFFSET(0x8545F0)
#define OBPPEPJIIMH_OEIIGELPFFE_OFFSET UNITYSDK_OFFSET(0x788E90)
#define OBPPEPJIIMH_PDGPBKPFMCN_OFFSET UNITYSDK_OFFSET(0x406040)
#define OBPPEPJIIMH_PJODHMFJMLJ_OFFSET UNITYSDK_OFFSET(0x4D36F0)

inline static constexpr unsigned int OBPPEPJIIMH_TypeDefinitionIndex = 52205;

struct alignas(4) OBPPEPJIIMH
{
	::MoleMole::Config::BaseProperty _KMCJCAONPGB_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::Double _BCLGFIGODEC_k__BackingField; // 0x18
	::System::Double _FMDMIEGFPHE_k__BackingField; // 0x20
	::System::Double _PELIMLNPOPF_k__BackingField; // 0x28
	::System::Boolean _EPNAGKBBPJO_k__BackingField; // 0x30

	::System::Void MCFEFGFPOFC(::MoleMole::Config::BaseProperty HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_MCFEFGFPOFC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double PDGPBKPFMCN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_PDGPBKPFMCN_OFFSET))(this);
	}

	::System::Double MALIMNPEIMI()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_MALIMNPEIMI_OFFSET))(this);
	}

	::System::Void PJODHMFJMLJ(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_PJODHMFJMLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OEIIGELPFFE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_OEIIGELPFFE_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::BaseProperty MADOLPGGAGC()
	{
		return ((::MoleMole::Config::BaseProperty(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_MADOLPGGAGC_OFFSET))(this);
	}

	::System::Void MJHCBHCKAGH(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_MJHCBHCKAGH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double CHFOGEMCJNN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_CHFOGEMCJNN_OFFSET))(this);
	}

	::System::Boolean GJAKNDBCINH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_GJAKNDBCINH_OFFSET))(this);
	}

	::System::Void AKCAIBEDLIK(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + OBPPEPJIIMH_AKCAIBEDLIK_OFFSET))(this, HNKPIJBBEMN);
	}
};
