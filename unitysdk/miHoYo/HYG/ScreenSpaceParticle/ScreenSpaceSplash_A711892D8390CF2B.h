#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_PrepareParticlePass_PassData; }
namespace miHoYo::HYG::ScreenSpaceParticle { class ScreenSpaceSplash; }

#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_A711892D8390CF2B_ECA35D8B4F174E28_OFFSET UNITYSDK_OFFSET(0xA015B40)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_A711892D8390CF2B__CTOR_OFFSET UNITYSDK_OFFSET(0xA014AC0)

namespace miHoYo::HYG::ScreenSpaceParticle
{
	inline static constexpr unsigned int ScreenSpaceSplash_A711892D8390CF2B_TypeDefinitionIndex = 23692;

	class ScreenSpaceSplash_A711892D8390CF2B : public ::System::Object
	{
	public:
		::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash* ED68A360C1883881; // 0x10

		::System::Void _ctor(::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_A711892D8390CF2B__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void ECA35D8B4F174E28(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_PrepareParticlePass_PassData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_A711892D8390CF2B_ECA35D8B4F174E28_OFFSET))(this, BA7C6ED53DB25D8F, AB86B43DFE29D347);
		}
	};
}
