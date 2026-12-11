#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B04774F7E6932B9F_F811C1225C948D35_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCC4AB70)
#define B04774F7E6932B9F_F811C1225C948D35_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCC4AB60)
#define B04774F7E6932B9F_F811C1225C948D35_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCC4AB50)

inline static constexpr unsigned int B04774F7E6932B9F_F811C1225C948D35_TypeDefinitionIndex = 15745;

struct alignas(4) B04774F7E6932B9F_F811C1225C948D35
{
	::System::UInt64 FACD45542242DFC4; // 0x10
	::UnityEngine::Quaternion F3CF55BEF90CFF0E; // 0x18

	::UnityEngine::Quaternion BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + B04774F7E6932B9F_F811C1225C948D35_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + B04774F7E6932B9F_F811C1225C948D35_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B04774F7E6932B9F_F811C1225C948D35_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
