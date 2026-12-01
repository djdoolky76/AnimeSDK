#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DINFCGDCHGC;

#define MOLEMOLE_UIBALLGAMEBOXCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C38F8C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallgameBoxContext_TypeDefinitionIndex = 44653;

	class UIBallgameBoxContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::DINFCGDCHGC* showHandler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEBOXCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
