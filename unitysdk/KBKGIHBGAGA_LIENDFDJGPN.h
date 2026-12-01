#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KBKGIHBGAGA_LIENDFDJGPN_EIOBHDCIFEA_OFFSET UNITYSDK_OFFSET(0x6636F0)
#define KBKGIHBGAGA_LIENDFDJGPN_LLLKDMCFAAL_OFFSET UNITYSDK_OFFSET(0x6636E0)
#define KBKGIHBGAGA_LIENDFDJGPN__CTOR_OFFSET UNITYSDK_OFFSET(0x42C020)

inline static constexpr unsigned int KBKGIHBGAGA_LIENDFDJGPN_TypeDefinitionIndex = 41161;

struct alignas(4) KBKGIHBGAGA_LIENDFDJGPN
{
	::System::Single FANGBNJJNGE; // 0x10
	::System::Single IPBEANJFDLH; // 0x14

	::System::Void _ctor(::System::Single MKLNPIOILEP, ::System::Single ILIFFELJMLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_LIENDFDJGPN__CTOR_OFFSET))(this, MKLNPIOILEP, ILIFFELJMLL);
	}

	::System::Single LLLKDMCFAAL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_LIENDFDJGPN_LLLKDMCFAAL_OFFSET))(this);
	}

	/*
	::KBKGIHBGAGA_LIENDFDJGPN EIOBHDCIFEA(::System::Single AJGEIPNHMJD)
	{
		return ((::KBKGIHBGAGA_LIENDFDJGPN(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_LIENDFDJGPN_EIOBHDCIFEA_OFFSET))(this, AJGEIPNHMJD);
	}
	*/
};
