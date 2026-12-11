#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ExecutableClientEffect.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_NEWTASK_REVERSIBLECLIENTEFFECT_REVERT_OFFSET UNITYSDK_OFFSET(0xD39DAF0)
#define MIHOYO_HYG_NEWTASK_REVERSIBLECLIENTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD39DBD0)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int ReversibleClientEffect_TypeDefinitionIndex = 18269;

	class ReversibleClientEffect : public ::miHoYo::HYG::NewTask::ExecutableClientEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_REVERSIBLECLIENTEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_REVERSIBLECLIENTEFFECT_REVERT_OFFSET))(this, EE32B1CCBFAD5A5B, EFF8DE3240CAF48C);
		}
	};
}
