#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldableRestoreStrategy.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }

#define MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY_GET_ATLTAGS_OFFSET UNITYSDK_OFFSET(0xAFA1140)
#define MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY_GET_STRATEGY_OFFSET UNITYSDK_OFFSET(0xAFA1130)
#define MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFA0FB0)
#define MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA10C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldableHideOnATLEntry_TypeDefinitionIndex = 5695;

	class HoldableHideOnATLEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _atlTags; // 0x10
		::miHoYo::HYG::Entities::HoldableRestoreStrategy _strategy; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::HoldableRestoreStrategy get_Strategy()
		{
			return ((::miHoYo::HYG::Entities::HoldableRestoreStrategy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY_GET_STRATEGY_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::TagContainerConfig* get_AtlTags()
		{
			return ((::miHoYo::HYG::GameplayTags::TagContainerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLEHIDEONATLENTRY_GET_ATLTAGS_OFFSET))(this);
		}
	};
}
