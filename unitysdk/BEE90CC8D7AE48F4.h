#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define BEE90CC8D7AE48F4_AA164CD53B710F20_OFFSET UNITYSDK_OFFSET(0xC56A230)
#define BEE90CC8D7AE48F4_B9C87C20DC54DAEC_OFFSET UNITYSDK_OFFSET(0xC56A240)
#define BEE90CC8D7AE48F4__CTOR_OFFSET UNITYSDK_OFFSET(0xC56A320)

inline static constexpr unsigned int BEE90CC8D7AE48F4_TypeDefinitionIndex = 13202;

class BEE90CC8D7AE48F4 : public ::miHoYo::HYG::Entities::PHActionConfig
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEE90CC8D7AE48F4__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PerformHoldableActionBase* AA164CD53B710F20(::E6927DBDA6C47D44* BB578268137759BE)
	{
		return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + BEE90CC8D7AE48F4_AA164CD53B710F20_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::PerformHoldableActionBase* B9C87C20DC54DAEC(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
	{
		return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + BEE90CC8D7AE48F4_B9C87C20DC54DAEC_OFFSET))(this, E4A1E691C4AF0F81);
	}
};
