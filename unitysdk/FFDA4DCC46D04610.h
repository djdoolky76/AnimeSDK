#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FFDA4DCC46D04610_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD36D9C0)
#define FFDA4DCC46D04610_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD36DBA0)
#define FFDA4DCC46D04610_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD36D9B0)

inline static constexpr unsigned int FFDA4DCC46D04610_TypeDefinitionIndex = 18208;

struct alignas(8) FFDA4DCC46D04610
{
	::UnityEngine::HumanBodyBones A858F06807CDBDB3; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* F3CF55BEF90CFF0E; // 0x18

	::UnityEngine::Transform* BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDA4DCC46D04610_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FFDA4DCC46D04610_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FFDA4DCC46D04610_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
