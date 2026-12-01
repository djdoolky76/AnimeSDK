#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EPCNMFBOHFK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19A50680)
#define EPCNMFBOHFK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19A507A0)
#define EPCNMFBOHFK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19A50710)
#define EPCNMFBOHFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A50600)
#define EPCNMFBOHFK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A50670)

inline static constexpr unsigned int EPCNMFBOHFK_TypeDefinitionIndex = 81445;

class EPCNMFBOHFK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x135; // 0x0
	::System::Int32 MGEOFICBLJB; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPCNMFBOHFK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPCNMFBOHFK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPCNMFBOHFK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 DCDDLJKNBDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + EPCNMFBOHFK_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, DCDDLJKNBDP);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPCNMFBOHFK_KNGGFBIANFE_OFFSET))(this);
	}
};
