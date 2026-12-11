#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_ENTITYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x7D95C20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAuthoring_TypeDefinitionIndex = 39139;

	class EntityAuthoring : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYAUTHORING__CTOR_OFFSET))(this);
		}
	};
}
