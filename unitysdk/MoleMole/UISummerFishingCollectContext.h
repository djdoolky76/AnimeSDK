#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISUMMERFISHINGCOLLECTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1C87F0)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerFishingCollectContext_TypeDefinitionIndex = 80385;

	class UISummerFishingCollectContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean isOpenByNpc; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 defaultTabID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERFISHINGCOLLECTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
