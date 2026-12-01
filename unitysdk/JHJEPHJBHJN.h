#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/BuddyFightModeType.h"

namespace System { class String; }

#define JHJEPHJBHJN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x17877BE0)
#define JHJEPHJBHJN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17877A30)
#define JHJEPHJBHJN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17877B50)
#define JHJEPHJBHJN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17877AC0)
#define JHJEPHJBHJN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x178778A0)
#define JHJEPHJBHJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x178779B0)
#define JHJEPHJBHJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17877A20)

inline static constexpr unsigned int JHJEPHJBHJN_TypeDefinitionIndex = 78814;

class JHJEPHJBHJN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x34; // 0x0
	::MoleMole::Config::BuddyFightModeType OEHAHPIEJFB; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHJEPHJBHJN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEPHJBHJN__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEPHJBHJN_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEPHJBHJN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::MoleMole::Config::BuddyFightModeType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BuddyFightModeType))((::PBYTE)hIl2Cpp + JHJEPHJBHJN_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, EDLHIBBHHIK);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEPHJBHJN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJEPHJBHJN_BAFJFFOCDAC_OFFSET))(this);
	}
};
