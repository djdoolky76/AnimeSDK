#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F0E9B848799BE134_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D2C570)
#define F0E9B848799BE134_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8D2C6F0)
#define F0E9B848799BE134_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8D2C6E0)

inline static constexpr unsigned int F0E9B848799BE134_TypeDefinitionIndex = 21047;

struct alignas(8) F0E9B848799BE134
{
	::Il2CppArray<::miHoYo::HYG::Entities::NewMoveCmdType>* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F0E9B848799BE134_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Il2CppArray<::miHoYo::HYG::Entities::NewMoveCmdType>* BAEA7504BA9E4F9B()
	{
		return ((::Il2CppArray<::miHoYo::HYG::Entities::NewMoveCmdType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0E9B848799BE134_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::Il2CppArray<::miHoYo::HYG::Entities::NewMoveCmdType>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::Entities::NewMoveCmdType>*))((::PBYTE)hIl2Cpp + F0E9B848799BE134_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
