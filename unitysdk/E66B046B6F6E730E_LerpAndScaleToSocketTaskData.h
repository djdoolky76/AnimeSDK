#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E66B046B6F6E730E_E272EE367C652170;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define E66B046B6F6E730E_LERPANDSCALETOSOCKETTASKDATA_CREATETASK_OFFSET UNITYSDK_OFFSET(0xD3FFE10)

inline static constexpr unsigned int E66B046B6F6E730E_LerpAndScaleToSocketTaskData_TypeDefinitionIndex = 18411;

struct alignas(8) E66B046B6F6E730E_LerpAndScaleToSocketTaskData
{
	::System::Single moveTime; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Object*>* onComplete; // 0x18
	::miHoYo::HYG::Entities::Entity targetEntity; // 0x20
	::UnityEngine::GameObject* targetGameObject; // 0x30
	::System::String* socketName; // 0x38
	::System::Single scaleTime; // 0x40
	::UnityEngine::Vector3 scaleTarget; // 0x44
	::System::Single lerpDuration; // 0x50

	::E66B046B6F6E730E_E272EE367C652170* CreateTask(::miHoYo::HYG::Entities::Entity F4CF42920D11D915)
	{
		return ((::E66B046B6F6E730E_E272EE367C652170*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_LERPANDSCALETOSOCKETTASKDATA_CREATETASK_OFFSET))(this, F4CF42920D11D915);
	}
};
