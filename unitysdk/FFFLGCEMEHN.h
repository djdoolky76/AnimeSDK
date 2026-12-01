#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FFFLGCEMEHN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x154ECC70)
#define FFFLGCEMEHN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x154ECD00)
#define FFFLGCEMEHN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x154ECD90)
#define FFFLGCEMEHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x154ECBF0)
#define FFFLGCEMEHN__CTOR_OFFSET UNITYSDK_OFFSET(0x154ECC60)

inline static constexpr unsigned int FFFLGCEMEHN_TypeDefinitionIndex = 95379;

class FFFLGCEMEHN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x15B; // 0x0
	::System::Int32 PEFNCJPNLBA; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFFLGCEMEHN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFLGCEMEHN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFLGCEMEHN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFLGCEMEHN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 PEFNCJPNLBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + FFFLGCEMEHN_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, PEFNCJPNLBA);
	}
};
