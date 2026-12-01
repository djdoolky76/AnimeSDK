#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFBAFAFKBNP.h"

class HHBJEKMOJMB;
namespace MoleMole::Config { class ConfigHollowInteractCondition; }
namespace MoleMole::Config { class ConfigHollowInteractConditionBySubState; }

#define OFMFEOOKBEF_DEBCDNPNMCM_OFFSET UNITYSDK_OFFSET(0xFC39D40)
#define OFMFEOOKBEF__CTOR_OFFSET UNITYSDK_OFFSET(0xFC39CC0)

inline static constexpr unsigned int OFMFEOOKBEF_TypeDefinitionIndex = 52157;

class OFMFEOOKBEF : public ::MFBAFAFKBNP
{
public:
	::MoleMole::Config::ConfigHollowInteractConditionBySubState* HBJOMBHDEDL; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowInteractCondition* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + OFMFEOOKBEF__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean DEBCDNPNMCM(::HHBJEKMOJMB* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHBJEKMOJMB*))((::PBYTE)hIl2Cpp + OFMFEOOKBEF_DEBCDNPNMCM_OFFSET))(this, JFOCNGJBBPF);
	}
};
