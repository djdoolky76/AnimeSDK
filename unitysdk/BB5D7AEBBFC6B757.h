#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"
#include "unitysdk/miHoYo/HYG/Entities/PHSimpleATLTargetType.h"
#include "unitysdk/miHoYo/HYG/Entities/PHSimpleATLTimingType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define BB5D7AEBBFC6B757_AA164CD53B710F20_OFFSET UNITYSDK_OFFSET(0xAC6DA40)
#define BB5D7AEBBFC6B757_B9C87C20DC54DAEC_OFFSET UNITYSDK_OFFSET(0xAC6D950)
#define BB5D7AEBBFC6B757__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6DA30)

inline static constexpr unsigned int BB5D7AEBBFC6B757_TypeDefinitionIndex = 4709;

class BB5D7AEBBFC6B757 : public ::miHoYo::HYG::Entities::PHActionConfig
{
public:
	::miHoYo::HYG::Entities::PHSimpleATLTargetType F1C05D11F916753E; // 0x10
	::miHoYo::HYG::Entities::PHSimpleATLTimingType E66F15640CD6789D; // 0x14
	::miHoYo::HYG::GameplayTags::GameplayTag BE7D6125AEBA623B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB5D7AEBBFC6B757__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PerformHoldableActionBase* B9C87C20DC54DAEC(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
	{
		return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + BB5D7AEBBFC6B757_B9C87C20DC54DAEC_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::miHoYo::HYG::Entities::PerformHoldableActionBase* AA164CD53B710F20(::E6927DBDA6C47D44* BB578268137759BE)
	{
		return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + BB5D7AEBBFC6B757_AA164CD53B710F20_OFFSET))(this, BB578268137759BE);
	}
};
