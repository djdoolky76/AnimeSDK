#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define E9C544A5B3AAC8F6_A214E32E431CEA80_OFFSET UNITYSDK_OFFSET(0xC2B8260)
#define E9C544A5B3AAC8F6_F19AFEE872D214F6_OFFSET UNITYSDK_OFFSET(0xC2B8270)
#define E9C544A5B3AAC8F6__CTOR_OFFSET UNITYSDK_OFFSET(0xC2B8240)

inline static constexpr unsigned int E9C544A5B3AAC8F6_TypeDefinitionIndex = 12165;

struct alignas(4) E9C544A5B3AAC8F6
{
	::miHoYo::HYG::Entities::Entity A20526E50B539CA6; // 0x10
	::UnityEngine::Vector3 A6619F1A6D1F63D1; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B85BE47DC962C345, ::UnityEngine::Vector3 EB7B39A5DE229C69)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E9C544A5B3AAC8F6__CTOR_OFFSET))(this, B85BE47DC962C345, EB7B39A5DE229C69);
	}

	::miHoYo::HYG::Entities::Entity A214E32E431CEA80()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C544A5B3AAC8F6_A214E32E431CEA80_OFFSET))(this);
	}

	::UnityEngine::Vector3 F19AFEE872D214F6()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C544A5B3AAC8F6_F19AFEE872D214F6_OFFSET))(this);
	}
};
