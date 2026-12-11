#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E66B046B6F6E730E_E272EE367C652170;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define E66B046B6F6E730E_LERPDECAYTHROWTASKDATA_CREATETASK_OFFSET UNITYSDK_OFFSET(0xD4017D0)

inline static constexpr unsigned int E66B046B6F6E730E_LerpDecayThrowTaskData_TypeDefinitionIndex = 18419;

struct alignas(8) E66B046B6F6E730E_LerpDecayThrowTaskData
{
	::System::Single moveTime; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Object*>* onComplete; // 0x18
	::UnityEngine::Vector3 startPos; // 0x20
	::System::Single verticalHeight; // 0x2C
	::UnityEngine::Vector3 horizontalDir; // 0x30
	::System::Single horizontalInitialSpeed; // 0x3C
	::System::Single verticalDecay; // 0x40
	::System::Single horizontalDecay; // 0x44

	::E66B046B6F6E730E_E272EE367C652170* CreateTask(::miHoYo::HYG::Entities::Entity F4CF42920D11D915)
	{
		return ((::E66B046B6F6E730E_E272EE367C652170*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E66B046B6F6E730E_LERPDECAYTHROWTASKDATA_CREATETASK_OFFSET))(this, F4CF42920D11D915);
	}
};
