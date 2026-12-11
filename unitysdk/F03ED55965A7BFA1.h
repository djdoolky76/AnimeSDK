#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F03ED55965A7BFA1_GameplayState.h"
#include "unitysdk/F03ED55965A7BFA1_StateCondition.h"
#include "unitysdk/miHoYo/HYG/Entities/PHConditionConfig.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PHConditionBase; }

#define F03ED55965A7BFA1_BF440A36BB24029A_OFFSET UNITYSDK_OFFSET(0xB4EB900)
#define F03ED55965A7BFA1_F915775B02FB0F85_OFFSET UNITYSDK_OFFSET(0xB4EB9E0)
#define F03ED55965A7BFA1__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EB9F0)

inline static constexpr unsigned int F03ED55965A7BFA1_TypeDefinitionIndex = 7666;

class F03ED55965A7BFA1 : public ::miHoYo::HYG::Entities::PHConditionConfig
{
public:
	::F03ED55965A7BFA1_StateCondition FB8DE5CB89BC8E69; // 0x10
	::F03ED55965A7BFA1_GameplayState E4A1E691C4AF0F81; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F03ED55965A7BFA1__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PHConditionBase* BF440A36BB24029A(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
	{
		return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + F03ED55965A7BFA1_BF440A36BB24029A_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::miHoYo::HYG::Entities::PHConditionBase* F915775B02FB0F85(::E6927DBDA6C47D44* BB578268137759BE)
	{
		return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + F03ED55965A7BFA1_F915775B02FB0F85_OFFSET))(this, BB578268137759BE);
	}
};
