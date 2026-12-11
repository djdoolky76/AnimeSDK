#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_BOATINGRETURNAUTHORITYNODE_B2287D4A1CC5605B_E9246011DF4728ED_OFFSET UNITYSDK_OFFSET(0xB464E90)
#define MIHOYO_HYG_ENTITIES_BOATINGRETURNAUTHORITYNODE_B2287D4A1CC5605B__CTOR_OFFSET UNITYSDK_OFFSET(0xB464950)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BoatingReturnAuthorityNode_B2287D4A1CC5605B_TypeDefinitionIndex = 938;

	class BoatingReturnAuthorityNode_B2287D4A1CC5605B : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity E0D5863CE515B93D; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGRETURNAUTHORITYNODE_B2287D4A1CC5605B__CTOR_OFFSET))(this);
		}

		::System::Void E9246011DF4728ED(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BOATINGRETURNAUTHORITYNODE_B2287D4A1CC5605B_E9246011DF4728ED_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
