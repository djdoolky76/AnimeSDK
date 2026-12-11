#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICToolAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICWATERBUCKETAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8633EA0)
#define MIHOYO_HYG_ENTITIES_EICWATERBUCKETAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8633E90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICWaterBucketAuthoring_TypeDefinitionIndex = 231;

	class EICWaterBucketAuthoring : public ::miHoYo::HYG::Entities::EICToolAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWATERBUCKETAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWATERBUCKETAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
