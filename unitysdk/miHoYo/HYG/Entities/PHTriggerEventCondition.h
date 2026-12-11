#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHConditionConfig.h"
#include "unitysdk/miHoYo/HYG/Entities/PHTriggerEventConditionTagWrapper.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PHConditionBase; }

#define MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xADA0610)
#define MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA0540)
#define MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xADA0520)
#define MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION___IFIXBASEPROXY_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xADA0530)
#define MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA0600)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHTriggerEventCondition_TypeDefinitionIndex = 5144;

	class PHTriggerEventCondition : public ::miHoYo::HYG::Entities::PHConditionConfig
	{
	public:
		::miHoYo::HYG::Entities::PHTriggerEventConditionTagWrapper triggerEventTag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PHConditionBase* __iFixBaseProxy_CreateCondition(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION___IFIXBASEPROXY_CREATECONDITION_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::PHConditionBase* CreateCondition(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHTRIGGEREVENTCONDITION_CREATECONDITION_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
