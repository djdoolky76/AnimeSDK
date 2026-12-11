#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1E8E93E778BDA49_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E9FB90)
#define F1E8E93E778BDA49_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0x9E9FD10)
#define F1E8E93E778BDA49_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9E9FCF0)
#define F1E8E93E778BDA49_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9E9FD00)
#define F1E8E93E778BDA49_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0x9E9FB50)

inline static constexpr unsigned int F1E8E93E778BDA49_TypeDefinitionIndex = 23247;

struct alignas(4) F1E8E93E778BDA49
{
	::UnityEngine::Quaternion F3CF55BEF90CFF0E; // 0x10

	static ::UnityEngine::Quaternion E554D7A34D50AE50()
	{
		return ((::UnityEngine::Quaternion(*)())((::PBYTE)hIl2Cpp + F1E8E93E778BDA49_E554D7A34D50AE50_OFFSET))();
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1E8E93E778BDA49_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F1E8E93E778BDA49_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Quaternion BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + F1E8E93E778BDA49_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1E8E93E778BDA49_A988DC1728805187_OFFSET))(this);
	}
};
