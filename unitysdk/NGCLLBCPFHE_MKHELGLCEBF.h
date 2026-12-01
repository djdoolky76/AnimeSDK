#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HINJNCJAOFA;
class NGCLLBCPFHE;

#define NGCLLBCPFHE_MKHELGLCEBF_IBHLOPCOLJM_OFFSET UNITYSDK_OFFSET(0x11EEAC00)
#define NGCLLBCPFHE_MKHELGLCEBF__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEABF0)

inline static constexpr unsigned int NGCLLBCPFHE_MKHELGLCEBF_TypeDefinitionIndex = 40971;

class NGCLLBCPFHE_MKHELGLCEBF : public ::System::Object
{
public:
	::NGCLLBCPFHE* FNBOEMNMCMG; // 0x10
	::HINJNCJAOFA* HBJOMBHDEDL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_MKHELGLCEBF__CTOR_OFFSET))(this);
	}

	::System::Void IBHLOPCOLJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_MKHELGLCEBF_IBHLOPCOLJM_OFFSET))(this);
	}
};
