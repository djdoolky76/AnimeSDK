#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICToolAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICAXEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xD4F7A90)
#define MIHOYO_HYG_ENTITIES_EICAXEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F7AA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICAxeAuthoring_TypeDefinitionIndex = 18897;

	class EICAxeAuthoring : public ::miHoYo::HYG::Entities::EICToolAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAXEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAXEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
