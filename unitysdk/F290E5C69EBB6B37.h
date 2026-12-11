#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntitySpawningInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/EntitySpawningPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManager; }

#define F290E5C69EBB6B37_A1BC585EBB7EFBF1_OFFSET UNITYSDK_OFFSET(0xC01A160)
#define F290E5C69EBB6B37_F196B3A33BEF2937_OFFSET UNITYSDK_OFFSET(0xC01A170)
#define F290E5C69EBB6B37__CTOR_OFFSET UNITYSDK_OFFSET(0xC01A240)

inline static constexpr unsigned int F290E5C69EBB6B37_TypeDefinitionIndex = 11313;

class F290E5C69EBB6B37 : public ::miHoYo::HYG::Entities::EntitySpawningInfo
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F290E5C69EBB6B37__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::EntitySpawningPolicy A1BC585EBB7EFBF1()
	{
		return ((::miHoYo::HYG::Entities::EntitySpawningPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + F290E5C69EBB6B37_A1BC585EBB7EFBF1_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity F196B3A33BEF2937(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*))((::PBYTE)hIl2Cpp + F290E5C69EBB6B37_F196B3A33BEF2937_OFFSET))(this, E2A68BFF96216418);
	}
};
