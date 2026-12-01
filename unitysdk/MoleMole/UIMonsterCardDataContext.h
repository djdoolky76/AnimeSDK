#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJJKLDJJGHE;

#define MOLEMOLE_UIMONSTERCARDDATACONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A258B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIMonsterCardDataContext_TypeDefinitionIndex = 89522;

	class UIMonsterCardDataContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FJJKLDJJGHE* MonsterCardSummary; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERCARDDATACONTEXT__CTOR_OFFSET))(this);
		}
	};
}
