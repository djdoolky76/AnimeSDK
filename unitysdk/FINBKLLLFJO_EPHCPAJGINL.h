#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_OMBMALMBMGH.h"

namespace System { class String; }

#define FINBKLLLFJO_EPHCPAJGINL_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x14053BF0)
#define FINBKLLLFJO_EPHCPAJGINL_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x14053B70)
#define FINBKLLLFJO_EPHCPAJGINL_MDGFJCDGEOP_OFFSET UNITYSDK_OFFSET(0x14053BB0)
#define FINBKLLLFJO_EPHCPAJGINL__CTOR_OFFSET UNITYSDK_OFFSET(0x14053B60)

inline static constexpr unsigned int FINBKLLLFJO_EPHCPAJGINL_TypeDefinitionIndex = 72672;

class FINBKLLLFJO_EPHCPAJGINL : public ::FINBKLLLFJO_OMBMALMBMGH
{
public:
	::System::String* FMCJBBELLAE; // 0x28
	::System::Int32 KMODFJMGLJJ; // 0x30

	::System::Void _ctor(::System::String* FMCJBBELLAE, ::System::Int32 KMODFJMGLJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FINBKLLLFJO_EPHCPAJGINL__CTOR_OFFSET))(this, FMCJBBELLAE, KMODFJMGLJJ);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO_EPHCPAJGINL_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void MDGFJCDGEOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO_EPHCPAJGINL_MDGFJCDGEOP_OFFSET))(this);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO_EPHCPAJGINL_ABGLLPLGDCC_OFFSET))(this);
	}
};
