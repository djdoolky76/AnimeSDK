#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICPerformHoldableAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSELLSIGNBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCC4B880)
#define MIHOYO_HYG_ENTITIES_EICSELLSIGNBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCC4B890)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSellSignBoardAuthoring_TypeDefinitionIndex = 15752;

	class EICSellSignBoardAuthoring : public ::miHoYo::HYG::Entities::EICPerformHoldableAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSELLSIGNBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSELLSIGNBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
