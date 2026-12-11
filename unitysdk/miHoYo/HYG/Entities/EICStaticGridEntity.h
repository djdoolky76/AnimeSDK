#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC64C1C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStaticGridEntity_TypeDefinitionIndex = 13594;

	class EICStaticGridEntity : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICGRIDENTITY__CTOR_OFFSET))(this);
		}
	};
}
