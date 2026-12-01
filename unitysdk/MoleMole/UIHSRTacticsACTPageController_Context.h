#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class PAKIGLJBHDI;

#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21C2E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsACTPageController_Context_TypeDefinitionIndex = 51442;

	class UIHSRTacticsACTPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::PAKIGLJBHDI* RankInfo; // 0x28
		::System::Int32 ActivityID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
