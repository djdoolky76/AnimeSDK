#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFBAFAFKBNP.h"

class HHBJEKMOJMB;
namespace MoleMole::Config { class ConfigHollowInteractCondition; }
namespace MoleMole::Config { class ConfigHollowInteractConditionBySceneProperty; }

#define LNKIKAJPNEG_DEBCDNPNMCM_OFFSET UNITYSDK_OFFSET(0x16565FD0)
#define LNKIKAJPNEG__CTOR_OFFSET UNITYSDK_OFFSET(0x16565F50)

inline static constexpr unsigned int LNKIKAJPNEG_TypeDefinitionIndex = 79528;

class LNKIKAJPNEG : public ::MFBAFAFKBNP
{
public:
	::MoleMole::Config::ConfigHollowInteractConditionBySceneProperty* HBJOMBHDEDL; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowInteractCondition* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + LNKIKAJPNEG__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean DEBCDNPNMCM(::HHBJEKMOJMB* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHBJEKMOJMB*))((::PBYTE)hIl2Cpp + LNKIKAJPNEG_DEBCDNPNMCM_OFFSET))(this, JFOCNGJBBPF);
	}
};
