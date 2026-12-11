#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHConditionConfig.h"
#include "unitysdk/miHoYo/HYG/Entities/PHIndoorSceneCondition_IndoorCondition.h"
#include "unitysdk/miHoYo/HYG/Entities/PHTriggerEventConditionTagWrapper.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PHConditionBase; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xAC7C610)
#define MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC7C6F0)
#define MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xAC7C840)
#define MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION___IFIXBASEPROXY_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xAC7C830)
#define MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC7C820)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHIndoorSceneCondition_TypeDefinitionIndex = 4746;

	class PHIndoorSceneCondition : public ::miHoYo::HYG::Entities::PHConditionConfig
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* failTipContent; // 0x10
		::miHoYo::HYG::Entities::PHIndoorSceneCondition_IndoorCondition condition; // 0x18
		::miHoYo::HYG::Entities::PHTriggerEventConditionTagWrapper gateTriggerEvent; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PHConditionBase* CreateCondition(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION_CREATECONDITION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::PHConditionBase* __iFixBaseProxy_CreateCondition(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHINDOORSCENECONDITION___IFIXBASEPROXY_CREATECONDITION_OFFSET))(this, BB578268137759BE);
		}
	};
}
