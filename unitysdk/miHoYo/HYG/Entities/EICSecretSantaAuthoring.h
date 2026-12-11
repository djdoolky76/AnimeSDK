#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICCommonGridFurnitureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSECRETSANTAAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC3602E0)
#define MIHOYO_HYG_ENTITIES_EICSECRETSANTAAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC3602F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSecretSantaAuthoring_TypeDefinitionIndex = 12380;

	class EICSecretSantaAuthoring : public ::miHoYo::HYG::Entities::EICCommonGridFurnitureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSECRETSANTAAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSECRETSANTAAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
