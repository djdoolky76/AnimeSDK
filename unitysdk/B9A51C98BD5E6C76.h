#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9A51C98BD5E6C76_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5F79E0)
#define B9A51C98BD5E6C76__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F7BB0)

inline static constexpr unsigned int B9A51C98BD5E6C76_TypeDefinitionIndex = 8175;

struct alignas(8) B9A51C98BD5E6C76
{
	::System::String* E2E773D93DBD3853; // 0x10
	::miHoYo::HYG::SkeletonBindingPointTag B6A66D57A8CE4F1F; // 0x18
	::UnityEngine::Quaternion B31FD7BA7D44334D; // 0x1C
	::System::Single AF921BB3D2D0DAA9; // 0x2C
	::System::Action_3<::System::Int32, ::System::Boolean, ::UnityEngine::GameObject*>* BC4FD5E25733084C; // 0x30
	::System::Action* B77009DFD6E37EC0; // 0x38
	::System::Boolean EA9C6F80839A2627; // 0x40
	::System::Boolean BA047961488A1DA7; // 0x41

	::System::Void _ctor(::System::String* AC144F84C54C6352, ::miHoYo::HYG::SkeletonBindingPointTag ED9F93A04F24285A, ::UnityEngine::Quaternion BF92792634436702, ::System::Single AFD5C6E23FE127FA, ::System::Action_3<::System::Int32, ::System::Boolean, ::UnityEngine::GameObject*>* BF13A1A710717AD3, ::System::Action* BF5A6931772DE230, ::System::Boolean F4F2D36E175A29C2, ::System::Boolean F841A3A1110EF0CA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::SkeletonBindingPointTag, ::UnityEngine::Quaternion, ::System::Single, ::System::Action_3<::System::Int32, ::System::Boolean, ::UnityEngine::GameObject*>*, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B9A51C98BD5E6C76__CTOR_OFFSET))(this, AC144F84C54C6352, ED9F93A04F24285A, BF92792634436702, AFD5C6E23FE127FA, BF13A1A710717AD3, BF5A6931772DE230, F4F2D36E175A29C2, F841A3A1110EF0CA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9A51C98BD5E6C76_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
