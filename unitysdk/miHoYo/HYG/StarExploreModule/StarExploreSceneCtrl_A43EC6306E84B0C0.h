#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::StarExploreModule { class StarExploreSceneCtrl; }

#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORESCENECTRL_A43EC6306E84B0C0_F8975EECAD18B1AF_OFFSET UNITYSDK_OFFSET(0xB4A5EE0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORESCENECTRL_A43EC6306E84B0C0__CTOR_OFFSET UNITYSDK_OFFSET(0xB4A5970)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int StarExploreSceneCtrl_A43EC6306E84B0C0_TypeDefinitionIndex = 7565;

	class StarExploreSceneCtrl_A43EC6306E84B0C0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::StarExploreModule::StarExploreSceneCtrl* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* AC076349D84DE1D2; // 0x18
		::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x20
		::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORESCENECTRL_A43EC6306E84B0C0__CTOR_OFFSET))(this);
		}

		::System::Void F8975EECAD18B1AF(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLORESCENECTRL_A43EC6306E84B0C0_F8975EECAD18B1AF_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BBC8FC5B6B92A012);
		}
	};
}
