#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_HOLLOWCARDOPTIONITEMWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19549440)

namespace MoleMole
{
	inline static constexpr unsigned int HollowCardOptionItemWidgetContext_TypeDefinitionIndex = 74541;

	class HollowCardOptionItemWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean canSelected; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCARDOPTIONITEMWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
