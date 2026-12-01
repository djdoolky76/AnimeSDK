#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define BPNPGNHBGAN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D678E40)
#define BPNPGNHBGAN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D678ED0)
#define BPNPGNHBGAN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1D678F60)
#define BPNPGNHBGAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D678DC0)
#define BPNPGNHBGAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D678E30)

inline static constexpr unsigned int BPNPGNHBGAN_TypeDefinitionIndex = 75173;

class BPNPGNHBGAN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x137; // 0x0
	::System::String* CEJDBPLDPBK; // 0x20
	::System::Single HNKPIJBBEMN; // 0x28
	::System::UInt32 DAOPNPALNBM; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPNPGNHBGAN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNPGNHBGAN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNPGNHBGAN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNPGNHBGAN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 DAOPNPALNBM, ::System::UInt32 PLFHJGJKELH, ::System::String* BCEPDKEODDN, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + BPNPGNHBGAN_PJPMNEMEHCJ_OFFSET))(this, DAOPNPALNBM, PLFHJGJKELH, BCEPDKEODDN, HNKPIJBBEMN);
	}
};
