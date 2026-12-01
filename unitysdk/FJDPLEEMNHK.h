#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FJDPLEEMNHK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18E99330)
#define FJDPLEEMNHK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18E993C0)
#define FJDPLEEMNHK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18E99450)
#define FJDPLEEMNHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E992B0)
#define FJDPLEEMNHK__CTOR_OFFSET UNITYSDK_OFFSET(0x18E99320)

inline static constexpr unsigned int FJDPLEEMNHK_TypeDefinitionIndex = 63821;

class FJDPLEEMNHK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x90; // 0x0
	::System::Boolean COKDHBDAANG; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJDPLEEMNHK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDPLEEMNHK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDPLEEMNHK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDPLEEMNHK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean BABAMHHPGMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FJDPLEEMNHK_PJPMNEMEHCJ_OFFSET))(this, BABAMHHPGMM);
	}
};
