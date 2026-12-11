#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGuGuAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICGRIDGUGUAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xAD062F0)
#define MIHOYO_HYG_ENTITIES_EICGRIDGUGUAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xAD06280)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGridGuGuAuthoring_TypeDefinitionIndex = 4947;

	class EICGridGuGuAuthoring : public ::miHoYo::HYG::Entities::EICGuGuAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDGUGUAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDGUGUAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
