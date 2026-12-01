#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18571940)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsPrepPageController_Context_TypeDefinitionIndex = 81124;

	class UIHSRTacticsPrepPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
