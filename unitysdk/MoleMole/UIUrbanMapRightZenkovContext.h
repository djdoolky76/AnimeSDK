#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BINHJHNMPAP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIURBANMAPRIGHTZENKOVCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9E9640)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapRightZenkovContext_TypeDefinitionIndex = 74275;

	class UIUrbanMapRightZenkovContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::BINHJHNMPAP rightTabType; // 0x28
		::System::Int32 selectQuestId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPRIGHTZENKOVCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
