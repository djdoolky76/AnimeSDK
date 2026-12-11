#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/PHAbilityActionCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E4A160)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA_RESET_OFFSET UNITYSDK_OFFSET(0x9E4A260)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9E4A140)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E4A250)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA___IFIXBASEPROXY_RESET_OFFSET UNITYSDK_OFFSET(0x9E4A130)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PHATLAbilityActionCustomData_TypeDefinitionIndex = 23160;

	class PHATLAbilityActionCustomData : public ::miHoYo::HYG::Entities::GameplayEvents::PHAbilityActionCustomData
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag ATLTag; // 0x10
		::System::Boolean autoComplete; // 0x14
		::System::Boolean forceGotoIdle; // 0x15
		::System::Byte _padding0[0x2];
		::System::Single duration; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA___IFIXBASEPROXY_RESET_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_PHATLABILITYACTIONCUSTOMDATA_RESET_OFFSET))(this);
		}
	};
}
