#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICToolAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSEEDBAGAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCF117D0)
#define MIHOYO_HYG_ENTITIES_EICSEEDBAGAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCF117E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSeedBagAuthoring_TypeDefinitionIndex = 16796;

	class EICSeedBagAuthoring : public ::miHoYo::HYG::Entities::EICToolAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEEDBAGAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSEEDBAGAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
