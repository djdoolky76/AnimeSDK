#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xA1BCB00)
#define MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1BC9C0)
#define MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BCAF0)
#define MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xA1BCAE0)
#define MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1BCAD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHChangeStateAfterDelayActionConfig_TypeDefinitionIndex = 24103;

	class PHChangeStateAfterDelayActionConfig : public ::miHoYo::HYG::Entities::PHActionConfig
	{
	public:
		::System::String* targetStateName; // 0x10
		::System::Single delayTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* __iFixBaseProxy_CreateAction(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* CreateAction(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCHANGESTATEAFTERDELAYACTIONCONFIG_CREATEACTION_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
