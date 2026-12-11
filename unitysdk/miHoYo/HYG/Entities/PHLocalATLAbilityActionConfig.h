#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }
namespace miHoYo::HYG::Entities::GameplayEvents { class PHATLAbilityActionCustomData; }

#define MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG_CREATEACTION_OFFSET UNITYSDK_OFFSET(0x9A9F8B0)
#define MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A9FA00)
#define MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9F9D0)
#define MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET UNITYSDK_OFFSET(0x9A9F9E0)
#define MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A9F9F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHLocalATLAbilityActionConfig_TypeDefinitionIndex = 2235;

	class PHLocalATLAbilityActionConfig : public ::miHoYo::HYG::Entities::PHActionConfig
	{
	public:
		::miHoYo::HYG::Entities::GameplayEvents::PHATLAbilityActionCustomData* customData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* CreateAction(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG_CREATEACTION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* __iFixBaseProxy_CreateAction(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOCALATLABILITYACTIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
