#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFBAFAFKBNP.h"

class HHBJEKMOJMB;
namespace MoleMole::Config { class ConfigHollowInteractCondition; }
namespace MoleMole::Config { class ConfigHollowInteractConditionByEntityType; }

#define MGDOPICHHOO_DEBCDNPNMCM_OFFSET UNITYSDK_OFFSET(0x15D59A90)
#define MGDOPICHHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D59A10)

inline static constexpr unsigned int MGDOPICHHOO_TypeDefinitionIndex = 47996;

class MGDOPICHHOO : public ::MFBAFAFKBNP
{
public:
	::MoleMole::Config::ConfigHollowInteractConditionByEntityType* HBJOMBHDEDL; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowInteractCondition* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + MGDOPICHHOO__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean DEBCDNPNMCM(::HHBJEKMOJMB* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHBJEKMOJMB*))((::PBYTE)hIl2Cpp + MGDOPICHHOO_DEBCDNPNMCM_OFFSET))(this, JFOCNGJBBPF);
	}
};
