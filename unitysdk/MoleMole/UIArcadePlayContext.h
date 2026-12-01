#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHLPDHACFHM.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIARCADEPLAYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4B0D30)

namespace MoleMole
{
	inline static constexpr unsigned int UIArcadePlayContext_TypeDefinitionIndex = 87539;

	class UIArcadePlayContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean IsMultiPlayerGame; // 0x28
		::System::Byte _padding0[0x3];
		::CHLPDHACFHM MiniGameType; // 0x2C
		::System::Int32 ArcadeID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIARCADEPLAYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
