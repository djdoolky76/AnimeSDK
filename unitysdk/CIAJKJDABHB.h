#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFBAFAFKBNP.h"

class HHBJEKMOJMB;
namespace MoleMole::Config { class ConfigHollowInteractCondition; }
namespace MoleMole::Config { class ConfigHollowInteractConditionRelativePosition; }

#define CIAJKJDABHB_DEBCDNPNMCM_OFFSET UNITYSDK_OFFSET(0x199DF8C0)
#define CIAJKJDABHB__CTOR_OFFSET UNITYSDK_OFFSET(0x199DFBB0)

inline static constexpr unsigned int CIAJKJDABHB_TypeDefinitionIndex = 96662;

class CIAJKJDABHB : public ::MFBAFAFKBNP
{
public:
	::MoleMole::Config::ConfigHollowInteractConditionRelativePosition* NBMIGCOIMBO; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowInteractCondition* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + CIAJKJDABHB__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean DEBCDNPNMCM(::HHBJEKMOJMB* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHBJEKMOJMB*))((::PBYTE)hIl2Cpp + CIAJKJDABHB_DEBCDNPNMCM_OFFSET))(this, JFOCNGJBBPF);
	}
};
