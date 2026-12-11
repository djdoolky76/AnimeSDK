#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E66B046B6F6E730E_E272EE367C652170;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define E66B046B6F6E730E_LERPPOSANDROTSPECTASKDATA_CREATETASK_OFFSET UNITYSDK_OFFSET(0xD3FFFF0)

inline static constexpr unsigned int E66B046B6F6E730E_LerpPosAndRotSpecTaskData_TypeDefinitionIndex = 18412;

struct alignas(8) E66B046B6F6E730E_LerpPosAndRotSpecTaskData
{
	::System::Single moveTime; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Object*>* onComplete; // 0x18
	::miHoYo::HYG::Entities::Entity targetEntity; // 0x20
	::UnityEngine::Vector3 targetPos; // 0x30
	::UnityEngine::Quaternion targetRot; // 0x3C

	::E66B046B6F6E730E_E272EE367C652170* CreateTask(::miHoYo::HYG::Entities::Entity F4CF42920D11D915)
	{
		return ((::E66B046B6F6E730E_E272EE367C652170*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_LERPPOSANDROTSPECTASKDATA_CREATETASK_OFFSET))(this, F4CF42920D11D915);
	}
};
