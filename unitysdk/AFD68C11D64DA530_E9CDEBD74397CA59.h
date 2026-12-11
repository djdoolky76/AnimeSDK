#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AFD68C11D64DA530;
namespace miHoYo::HYG { class NpcGrowthModule; }

#define AFD68C11D64DA530_E9CDEBD74397CA59_F88BDD906993FC2C_OFFSET UNITYSDK_OFFSET(0xC888D70)
#define AFD68C11D64DA530_E9CDEBD74397CA59__CTOR_OFFSET UNITYSDK_OFFSET(0xC886A30)

inline static constexpr unsigned int AFD68C11D64DA530_E9CDEBD74397CA59_TypeDefinitionIndex = 14636;

class AFD68C11D64DA530_E9CDEBD74397CA59 : public ::System::Object
{
public:
	::miHoYo::HYG::NpcGrowthModule* BC62622A38CE536E; // 0x10
	::AFD68C11D64DA530* BC616BB28EA26010; // 0x18
	::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_E9CDEBD74397CA59__CTOR_OFFSET))(this);
	}

	::System::Void F88BDD906993FC2C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_E9CDEBD74397CA59_F88BDD906993FC2C_OFFSET))(this);
	}
};
