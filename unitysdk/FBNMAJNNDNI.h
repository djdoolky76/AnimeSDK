#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FBNMAJNNDNI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1ACAA100)
#define FBNMAJNNDNI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1ACAA1F0)
#define FBNMAJNNDNI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1ACAA190)
#define FBNMAJNNDNI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ACAA080)
#define FBNMAJNNDNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACAA0F0)

inline static constexpr unsigned int FBNMAJNNDNI_TypeDefinitionIndex = 66733;

class FBNMAJNNDNI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x16C; // 0x0
	::System::UInt32 GPPELAHOGGL; // 0x20
	::System::UInt32 NODOHOPFCHF; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBNMAJNNDNI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNMAJNNDNI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNMAJNNDNI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NODOHOPFCHF, ::System::UInt32 GPPELAHOGGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FBNMAJNNDNI_PJPMNEMEHCJ_OFFSET))(this, NODOHOPFCHF, GPPELAHOGGL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNMAJNNDNI_KNGGFBIANFE_OFFSET))(this);
	}
};
