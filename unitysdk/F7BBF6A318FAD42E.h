#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::AI { class NativeNavmeshAgent; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7BBF6A318FAD42E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC112970)
#define F7BBF6A318FAD42E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC112AE0)
#define F7BBF6A318FAD42E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC112960)

inline static constexpr unsigned int F7BBF6A318FAD42E_TypeDefinitionIndex = 11595;

struct alignas(8) F7BBF6A318FAD42E
{
	::miHoYo::HYG::AI::NativeNavmeshAgent* F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::AI::NativeNavmeshAgent* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::AI::NativeNavmeshAgent*(*)(::PVOID))((::PBYTE)hIl2Cpp + F7BBF6A318FAD42E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7BBF6A318FAD42E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::AI::NativeNavmeshAgent* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NativeNavmeshAgent*))((::PBYTE)hIl2Cpp + F7BBF6A318FAD42E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
