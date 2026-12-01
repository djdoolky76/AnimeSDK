#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBFPKGIHHFI.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_ACTIVITYHOTPOTCARDSELECTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x144F31F0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityHotPotCardSelectContext_TypeDefinitionIndex = 83241;

	class ActivityHotPotCardSelectContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::CBFPKGIHHFI Source; // 0x28
		::System::Int32 DialogType; // 0x2C
		::System::Int32 PoolID; // 0x30
		::System::Int32 Times; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOTPOTCARDSELECTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
