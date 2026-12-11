#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ClientEffect.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_NEWTASK_EXECUTABLECLIENTEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB501730)
#define MIHOYO_HYG_NEWTASK_EXECUTABLECLIENTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB501720)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int ExecutableClientEffect_TypeDefinitionIndex = 7717;

	class ExecutableClientEffect : public ::miHoYo::HYG::NewTask::ClientEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_EXECUTABLECLIENTEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_EXECUTABLECLIENTEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B, EFF8DE3240CAF48C);
		}
	};
}
