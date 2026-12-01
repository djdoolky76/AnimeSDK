#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISTRATEGYDETAILPAGETABROWWIDGETCONTROLLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA612C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyDetailPageTabRowWidgetControllerContext_TypeDefinitionIndex = 59854;

	class UIStrategyDetailPageTabRowWidgetControllerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean IsTeam; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 AvatarId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGETABROWWIDGETCONTROLLERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
