#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::SceneActivity { class SceneActivityUIComponent; }

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_AB71A37361C6320F_A2EBF5213E9DCFEE_OFFSET UNITYSDK_OFFSET(0xAD0E190)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_AB71A37361C6320F__CTOR_OFFSET UNITYSDK_OFFSET(0xAD0D390)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityUIComponent_AB71A37361C6320F_TypeDefinitionIndex = 4955;

	class SceneActivityUIComponent_AB71A37361C6320F : public ::System::Object
	{
	public:
		::miHoYo::HYG::SceneActivity::SceneActivityUIComponent* BC616BB28EA26010; // 0x10
		::System::UInt32 BA5D5CDA73A672EC; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_AB71A37361C6320F__CTOR_OFFSET))(this);
		}

		::System::Void A2EBF5213E9DCFEE(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_AB71A37361C6320F_A2EBF5213E9DCFEE_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
