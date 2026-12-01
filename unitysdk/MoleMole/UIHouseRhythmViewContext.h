#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FCKGMMOAEDH;

#define MOLEMOLE_UIHOUSERHYTHMVIEWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7683D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHouseRhythmViewContext_TypeDefinitionIndex = 41345;

	class UIHouseRhythmViewContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FCKGMMOAEDH* timelineHandler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOUSERHYTHMVIEWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
