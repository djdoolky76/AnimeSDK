#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMLIAOFOAOP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OMAEGAOCBAK;

#define MOLEMOLE_UIROLESKILLLEVELUPPOPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA47090)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleSkillLevelUpPopContext_TypeDefinitionIndex = 59084;

	class UIRoleSkillLevelUpPopContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OMAEGAOCBAK* avatar; // 0x28
		::LMLIAOFOAOP skill; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLLEVELUPPOPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
