#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CompanionStarStage.h"

namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_STAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9CA1230)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StageData_TypeDefinitionIndex = 22719;

	class StageData : public ::System::Object
	{
	public:
		::UnityEngine::Animator* animator; // 0x10
		::UnityEngine::GameObject* obj; // 0x18
		::miHoYo::HYG::CompanionStarStage stage; // 0x20
		::System::Boolean hasSetTrigger; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAGEDATA__CTOR_OFFSET))(this);
		}
	};
}
