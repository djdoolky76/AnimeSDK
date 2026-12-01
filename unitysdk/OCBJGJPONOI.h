#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFBAFAFKBNP.h"

class HHBJEKMOJMB;
namespace MoleMole::Config { class ConfigHollowInteractCondition; }
namespace MoleMole::Config { class ConfigHollowInteractConditionAnd; }

#define OCBJGJPONOI_DEBCDNPNMCM_OFFSET UNITYSDK_OFFSET(0x12923E00)
#define OCBJGJPONOI__CTOR_OFFSET UNITYSDK_OFFSET(0x12923D80)

inline static constexpr unsigned int OCBJGJPONOI_TypeDefinitionIndex = 96210;

class OCBJGJPONOI : public ::MFBAFAFKBNP
{
public:
	::MoleMole::Config::ConfigHollowInteractConditionAnd* NBMIGCOIMBO; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigHollowInteractCondition* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + OCBJGJPONOI__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean DEBCDNPNMCM(::HHBJEKMOJMB* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHBJEKMOJMB*))((::PBYTE)hIl2Cpp + OCBJGJPONOI_DEBCDNPNMCM_OFFSET))(this, JFOCNGJBBPF);
	}
};
