#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UITabBtnRoleRowContext.h"

#define MOLEMOLE_UITABBTNBUDDYROLEROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2280F0)

namespace MoleMole
{
	inline static constexpr unsigned int UITabBtnBuddyRoleRowContext_TypeDefinitionIndex = 73171;

	class UITabBtnBuddyRoleRowContext : public ::MoleMole::UITabBtnRoleRowContext
	{
	public:
		::System::Int32 buddyID; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNBUDDYROLEROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
