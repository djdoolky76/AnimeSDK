#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E44271B4D77D0250;

#define E44271B4D77D0250_A68C312464AC210C_EFEFC1814E4C9469_OFFSET UNITYSDK_OFFSET(0x8B14CD0)
#define E44271B4D77D0250_A68C312464AC210C_F93EB3684FCC9222_OFFSET UNITYSDK_OFFSET(0x8B14930)
#define E44271B4D77D0250_A68C312464AC210C__CTOR_OFFSET UNITYSDK_OFFSET(0x8B14580)

inline static constexpr unsigned int E44271B4D77D0250_A68C312464AC210C_TypeDefinitionIndex = 20514;

class E44271B4D77D0250_A68C312464AC210C : public ::System::Object
{
public:
	::E44271B4D77D0250* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::Entity EFED0951835C224F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E44271B4D77D0250_A68C312464AC210C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 F93EB3684FCC9222()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E44271B4D77D0250_A68C312464AC210C_F93EB3684FCC9222_OFFSET))(this);
	}

	::System::Void EFEFC1814E4C9469(::UnityEngine::Vector3 EA22924C70403BEB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E44271B4D77D0250_A68C312464AC210C_EFEFC1814E4C9469_OFFSET))(this, EA22924C70403BEB);
	}
};
