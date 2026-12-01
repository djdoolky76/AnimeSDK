#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowInteractCondition; }

#define MFBAFAFKBNP_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x1B00D860)
#define MFBAFAFKBNP_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x1B00D850)
#define MFBAFAFKBNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00D840)

inline static constexpr unsigned int MFBAFAFKBNP_TypeDefinitionIndex = 73151;

class MFBAFAFKBNP : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowInteractCondition* _HBABOGKMOAB_k__BackingField; // 0x10

	::System::Void _ctor(::MoleMole::Config::ConfigHollowInteractCondition* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + MFBAFAFKBNP__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::Config::ConfigHollowInteractCondition* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowInteractCondition*))((::PBYTE)hIl2Cpp + MFBAFAFKBNP_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::ConfigHollowInteractCondition* DLBDKJIEIIM()
	{
		return ((::MoleMole::Config::ConfigHollowInteractCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBAFAFKBNP_DLBDKJIEIIM_OFFSET))(this);
	}
};
