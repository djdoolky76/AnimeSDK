#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class GBLNCGDHLED;

#define MOLEMOLE_SPECIALGIFTSIGNINCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x118A4CD0)

namespace MoleMole
{
	inline static constexpr unsigned int SpecialGiftSignInContext_TypeDefinitionIndex = 49494;

	class SpecialGiftSignInContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::GBLNCGDHLED* TabData; // 0x28

		::System::Void _ctor(::GBLNCGDHLED* tabData)
		{
			return ((::System::Void(*)(::PVOID, ::GBLNCGDHLED*))((::PBYTE)hIl2Cpp + MOLEMOLE_SPECIALGIFTSIGNINCONTEXT__CTOR_OFFSET))(this, tabData);
		}
	};
}
