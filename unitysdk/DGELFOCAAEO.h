#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFBAFAFKBNP.h"

class HHBJEKMOJMB;
namespace MoleMole::Config { class ConfigHollowInteractCondition; }
namespace MoleMole::Config { class ConfigHollowInteractConditionOr; }

#define DGELFOCAAEO_DEBCDNPNMCM_OFFSET UNITYSDK_OFFSET(0x17067480)
#define DGELFOCAAEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17067400)

inline static constexpr unsigned int DGELFOCAAEO_TypeDefinitionIndex = 66038;

class DGELFOCAAEO : public ::MFBAFAFKBNP
{
public:
	::MoleMole::Config::ConfigHollowInteractConditionOr* NBMIGCOIMBO; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowInteractCondition* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + DGELFOCAAEO__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean DEBCDNPNMCM(::HHBJEKMOJMB* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHBJEKMOJMB*))((::PBYTE)hIl2Cpp + DGELFOCAAEO_DEBCDNPNMCM_OFFSET))(this, JFOCNGJBBPF);
	}
};
