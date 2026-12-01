#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/EntityType.h"

#define BMALHAMAPEK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18349260)
#define BMALHAMAPEK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x183492F0)
#define BMALHAMAPEK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18349380)
#define BMALHAMAPEK__CCTOR_OFFSET UNITYSDK_OFFSET(0x183491E0)
#define BMALHAMAPEK__CTOR_OFFSET UNITYSDK_OFFSET(0x18349250)

inline static constexpr unsigned int BMALHAMAPEK_TypeDefinitionIndex = 42642;

class BMALHAMAPEK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x62; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMALHAMAPEK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMALHAMAPEK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMALHAMAPEK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMALHAMAPEK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + BMALHAMAPEK_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, GIFOCLMAOPI);
	}
};
