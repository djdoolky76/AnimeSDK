#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class RpcCall; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define AC76BB73CA432CEE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAEFD60)

inline static constexpr unsigned int AC76BB73CA432CEE_TypeDefinitionIndex = 9886;

struct alignas(8) AC76BB73CA432CEE
{
	::miHoYo::HYG::Entities::EntityManagerCore* BE6F4F94EC596E5D; // 0x10
	::Proto::RpcCall* EDA4449F26468AF4; // 0x18
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManagerCore* BE6F4F94EC596E5D, ::Proto::RpcCall* EDA4449F26468AF4, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore*, ::Proto::RpcCall*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AC76BB73CA432CEE__CTOR_OFFSET))(this, BE6F4F94EC596E5D, EDA4449F26468AF4, EE32B1CCBFAD5A5B);
	}
};
