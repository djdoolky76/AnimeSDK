#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GameModules::CompanionStar::Data { class StarWishConditionClient; }
namespace Proto { class Condition; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARWISHCONDITIONDATA_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xA0D19E0)
#define MIHOYO_HYG_COMPANIONSTARMODULE_STARWISHCONDITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarWishConditionData_TypeDefinitionIndex = 23765;

	class CompanionStarModule_StarWishConditionData : public ::System::Object
	{
	public:
		::GameModules::CompanionStar::Data::StarWishConditionClient* conditionClient; // 0x10
		::System::UInt64 guid; // 0x18
		::System::UInt32 id; // 0x20

		::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::Proto::Condition* FB8DE5CB89BC8E69, ::GameModules::CompanionStar::Data::StarWishConditionClient* EDB10F9BA155F417)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::Condition*, ::GameModules::CompanionStar::Data::StarWishConditionClient*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARWISHCONDITIONDATA__CTOR_OFFSET))(this, F91819856C862CCF, FB8DE5CB89BC8E69, EDB10F9BA155F417);
		}

		::Proto::Condition* get_condition()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARWISHCONDITIONDATA_GET_CONDITION_OFFSET))(this);
		}
	};
}
