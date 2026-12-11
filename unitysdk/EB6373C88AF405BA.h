#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKTickGroup.h"

class F3713675CEFA28D2;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB6373C88AF405BA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA63710)

inline static constexpr unsigned int EB6373C88AF405BA_TypeDefinitionIndex = 3893;

struct alignas(8) EB6373C88AF405BA
{
	::UnityEngine::HumanBodyBones B96FA2BE60FCCA76; // 0x10
	::miHoYo::HYG::DOAnimation::IKTickGroup A70E83D591A1D3B3; // 0x14
	::System::Action_2<::UnityEngine::Transform*, ::F3713675CEFA28D2*>* E977F28E862E99B7; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB6373C88AF405BA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
