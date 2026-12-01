#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLGDAGNCMGB.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define BOFIFHCGOAC_CHLHDACEJCG_OFFSET UNITYSDK_OFFSET(0x8232D0)
#define BOFIFHCGOAC_JMDDEGJBEFF_OFFSET UNITYSDK_OFFSET(0x823350)
#define BOFIFHCGOAC_LKLJGCNLMIO_OFFSET UNITYSDK_OFFSET(0x823370)

inline static constexpr unsigned int BOFIFHCGOAC_TypeDefinitionIndex = 50585;

struct alignas(4) BOFIFHCGOAC
{
	::System::Int32 IAHFKMMCNAE; // 0x10
	::System::Int32 ENGOHHHEFJL; // 0x14
	::System::Boolean PIABOJNDPII; // 0x18
	::System::Byte _padding0[0x3];
	::KLGDAGNCMGB LPGFPDGBDPI; // 0x1C

	::System::Boolean CHLHDACEJCG(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BOFIFHCGOAC_CHLHDACEJCG_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void JMDDEGJBEFF(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + BOFIFHCGOAC_JMDDEGJBEFF_OFFSET))(this, GKLLGGAELNG);
	}

	::KLGDAGNCMGB LKLJGCNLMIO()
	{
		return ((::KLGDAGNCMGB(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFIFHCGOAC_LKLJGCNLMIO_OFFSET))(this);
	}
};
