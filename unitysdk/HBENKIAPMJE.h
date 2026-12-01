#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/FightModeType.h"

namespace System { class String; }

#define HBENKIAPMJE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x18BF6AF0)
#define HBENKIAPMJE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18BF6940)
#define HBENKIAPMJE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18BF6A60)
#define HBENKIAPMJE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18BF69D0)
#define HBENKIAPMJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18BF67B0)
#define HBENKIAPMJE__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BF68C0)
#define HBENKIAPMJE__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF6930)

inline static constexpr unsigned int HBENKIAPMJE_TypeDefinitionIndex = 53700;

class HBENKIAPMJE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x19; // 0x0
	::MoleMole::Config::FightModeType OEHAHPIEJFB; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBENKIAPMJE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBENKIAPMJE__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBENKIAPMJE_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBENKIAPMJE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::MoleMole::Config::FightModeType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::FightModeType))((::PBYTE)hIl2Cpp + HBENKIAPMJE_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, EDLHIBBHHIK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBENKIAPMJE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBENKIAPMJE_BAFJFFOCDAC_OFFSET))(this);
	}
};
