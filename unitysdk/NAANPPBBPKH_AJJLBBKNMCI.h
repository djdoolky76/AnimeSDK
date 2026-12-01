#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHMMHJGENBG;
class NAANPPBBPKH;

#define NAANPPBBPKH_AJJLBBKNMCI_FMOJCEFLLFA_OFFSET UNITYSDK_OFFSET(0x140AE9C0)
#define NAANPPBBPKH_AJJLBBKNMCI__CTOR_OFFSET UNITYSDK_OFFSET(0x140AE9B0)

inline static constexpr unsigned int NAANPPBBPKH_AJJLBBKNMCI_TypeDefinitionIndex = 86019;

class NAANPPBBPKH_AJJLBBKNMCI : public ::System::Object
{
public:
	::IHMMHJGENBG* NLIGAOIEMNM; // 0x10
	::NAANPPBBPKH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAANPPBBPKH_AJJLBBKNMCI__CTOR_OFFSET))(this);
	}

	::System::Void FMOJCEFLLFA(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAANPPBBPKH_AJJLBBKNMCI_FMOJCEFLLFA_OFFSET))(this, OOFOCBNMLHG);
	}
};
