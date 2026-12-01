#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHFABBBCBD.h"
#include "unitysdk/MoleMole/Config/ConfigHollowInteractCondition.h"

class MFBAFAFKBNP;

#define MOLEMOLE_CONFIG_CONFIGHOLLOWINTERACTCONDITIONBYSUBSTATE_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0x1BC9F810)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWINTERACTCONDITIONBYSUBSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC9F8F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowInteractConditionBySubState_TypeDefinitionIndex = 67343;

	class ConfigHollowInteractConditionBySubState : public ::MoleMole::Config::ConfigHollowInteractCondition
	{
	public:
		::DEHFABBBCBD SubState; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWINTERACTCONDITIONBYSUBSTATE__CTOR_OFFSET))(this);
		}

		::MFBAFAFKBNP* CreateCondition()
		{
			return ((::MFBAFAFKBNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWINTERACTCONDITIONBYSUBSTATE_CREATECONDITION_OFFSET))(this);
		}
	};
}
