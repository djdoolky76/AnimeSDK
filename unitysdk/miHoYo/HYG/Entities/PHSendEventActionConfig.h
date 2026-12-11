#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"
#include "unitysdk/miHoYo/HYG/Entities/PHSendEventTimingType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG_CREATEACTION_OFFSET UNITYSDK_OFFSET(0x9C32FB0)
#define MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C32EA0)
#define MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C330B0)
#define MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET UNITYSDK_OFFSET(0x9C33090)
#define MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C330A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHSendEventActionConfig_TypeDefinitionIndex = 22506;

	class PHSendEventActionConfig : public ::miHoYo::HYG::Entities::PHActionConfig
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag eventTag; // 0x10
		::miHoYo::HYG::Entities::PHSendEventTimingType eventTiming; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* CreateAction(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG_CREATEACTION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* __iFixBaseProxy_CreateAction(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHSENDEVENTACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
