#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xA9BD080)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BD160)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BD220)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xA9BD230)
#define MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BD070)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHReactionActionV2Config_TypeDefinitionIndex = 440;

	class PHReactionActionV2Config : public ::miHoYo::HYG::Entities::PHActionConfig
	{
	public:
		::System::UInt32 reactionHoldableConfigId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* CreateAction(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG_CREATEACTION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* __iFixBaseProxy_CreateAction(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHREACTIONACTIONV2CONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET))(this, BB578268137759BE);
		}
	};
}
