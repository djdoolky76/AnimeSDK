#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_LEVELPERFORMANCECONFIGUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0x8D319A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LevelPerformanceConfigUnit_TypeDefinitionIndex = 21067;

	class LevelPerformanceConfigUnit : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* branchGo; // 0x10
		::UnityEngine::GameObject* branchEffGo; // 0x18
		::System::String* lucaSocket; // 0x20
		::UnityEngine::GameObject* branchBallGo; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag updateBranchAppearAnim; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag fullUpdateVfx; // 0x34
		::System::Int32 originIndex; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag lucaActivateAnim; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LEVELPERFORMANCECONFIGUNIT__CTOR_OFFSET))(this);
		}
	};
}
