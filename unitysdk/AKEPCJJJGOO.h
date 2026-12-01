#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKEPCJJJGOO_KPLNJPMAENE.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AKEPCJJJGOO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1CE87FB0)
#define AKEPCJJJGOO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1CE88100)
#define AKEPCJJJGOO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1CE88040)
#define AKEPCJJJGOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE87F30)
#define AKEPCJJJGOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE87FA0)

inline static constexpr unsigned int AKEPCJJJGOO_TypeDefinitionIndex = 78420;

class AKEPCJJJGOO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xFE; // 0x0
	::AKEPCJJJGOO_KPLNJPMAENE IBLKFLHDMML; // 0x20
	::System::UInt32 EJMIFLMOFJH; // 0x24
	::System::UInt32 EJEDNMHCAJM; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKEPCJJJGOO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEPCJJJGOO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEPCJJJGOO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 EJEDNMHCAJM, ::System::UInt32 EJMIFLMOFJH, ::AKEPCJJJGOO_KPLNJPMAENE IBLKFLHDMML)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::AKEPCJJJGOO_KPLNJPMAENE))((::PBYTE)hIl2Cpp + AKEPCJJJGOO_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, EJEDNMHCAJM, EJMIFLMOFJH, IBLKFLHDMML);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEPCJJJGOO_KNGGFBIANFE_OFFSET))(this);
	}
};
