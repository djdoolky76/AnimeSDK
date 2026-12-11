#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F0DC588937007F39_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9EA3C10)
#define F0DC588937007F39_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0x9EA3B40)
#define F0DC588937007F39_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9EA3DC0)
#define F0DC588937007F39_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9EA3DB0)
#define F0DC588937007F39_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0x9EA3D70)

inline static constexpr unsigned int F0DC588937007F39_TypeDefinitionIndex = 23257;

struct alignas(4) F0DC588937007F39
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0DC588937007F39_A988DC1728805187_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F0DC588937007F39_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	static ::UnityEngine::Vector3 E554D7A34D50AE50()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + F0DC588937007F39_E554D7A34D50AE50_OFFSET))();
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F0DC588937007F39_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F0DC588937007F39_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
