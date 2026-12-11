#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/HandHoldingFollowType.h"

namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F121F9F2A6C185C5_B80DD8230E484D0E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A83890)

inline static constexpr unsigned int F121F9F2A6C185C5_B80DD8230E484D0E_TypeDefinitionIndex = 20351;

struct alignas(8) F121F9F2A6C185C5_B80DD8230E484D0E
{
	::miHoYo::HYG::Entities::Entity B047D8644A566BBB; // 0x10
	::UnityEngine::Vector3 B5FC8CF24A7E5DEC; // 0x20
	::miHoYo::HYG::Entities::HandHoldingFollowType F0A2B12D21D36635; // 0x2C
	::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* A562755E66DED1F8; // 0x30
	::System::Boolean AB5180AAD20304CA; // 0x38
	::System::Byte _padding0[0x3];
	::System::UInt32 F2EE62572E24188A; // 0x3C

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F121F9F2A6C185C5_B80DD8230E484D0E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
