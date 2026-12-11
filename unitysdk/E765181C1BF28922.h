#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E765181C1BF28922_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC080880)
#define E765181C1BF28922_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC080870)
#define E765181C1BF28922_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC080860)

inline static constexpr unsigned int E765181C1BF28922_TypeDefinitionIndex = 11417;

struct alignas(8) E765181C1BF28922
{
	::Unity::Collections::NativeArray_1<::miHoYo::HYG::Entities::Entity> F3CF55BEF90CFF0E; // 0x10

	::Unity::Collections::NativeArray_1<::miHoYo::HYG::Entities::Entity> BAEA7504BA9E4F9B()
	{
		return ((::Unity::Collections::NativeArray_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + E765181C1BF28922_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::Unity::Collections::NativeArray_1<::miHoYo::HYG::Entities::Entity> E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::miHoYo::HYG::Entities::Entity>))((::PBYTE)hIl2Cpp + E765181C1BF28922_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E765181C1BF28922_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
