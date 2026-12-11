#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYREDPOINTQUERYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1BE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarBayDiaryRedPointQueryContext_TypeDefinitionIndex = 23769;

	class CompanionStarModule_StarBayDiaryRedPointQueryContext : public ::System::Object
	{
	public:
		::System::UInt32 tabGameplayId; // 0x10
		::System::UInt32 entryGameplayId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYREDPOINTQUERYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
