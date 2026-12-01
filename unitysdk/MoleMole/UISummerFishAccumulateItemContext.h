#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AFMDIDNNNFJ;

#define MOLEMOLE_UISUMMERFISHACCUMULATEITEMCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x172D63E0)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerFishAccumulateItemContext_TypeDefinitionIndex = 59125;

	class UISummerFishAccumulateItemContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AFMDIDNNNFJ* Fish; // 0x28
		::System::Int32 Count; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERFISHACCUMULATEITEMCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
