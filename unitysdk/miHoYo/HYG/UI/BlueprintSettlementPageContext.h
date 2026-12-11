#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_BLUEPRINTSETTLEMENTPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA243E40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int BlueprintSettlementPageContext_TypeDefinitionIndex = 24264;

	class BlueprintSettlementPageContext : public ::System::Object
	{
	public:
		::System::Single time; // 0x10
		::System::Single ratio; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BLUEPRINTSETTLEMENTPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
