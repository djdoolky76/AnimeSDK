#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class ScreenSpaceParticleFeature_DrawParticlePass_PassData; }
namespace miHoYo::HYG::ScreenSpaceParticle { class ScreenSpaceSplash; }

#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_EA965111E5FF1C54_B19028F805935195_OFFSET UNITYSDK_OFFSET(0xA016DE0)
#define MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_EA965111E5FF1C54__CTOR_OFFSET UNITYSDK_OFFSET(0xA014AD0)

namespace miHoYo::HYG::ScreenSpaceParticle
{
	inline static constexpr unsigned int ScreenSpaceSplash_EA965111E5FF1C54_TypeDefinitionIndex = 23693;

	class ScreenSpaceSplash_EA965111E5FF1C54 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash* ED68A360C1883881; // 0x10

		::System::Void _ctor(::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ScreenSpaceParticle::ScreenSpaceSplash*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_EA965111E5FF1C54__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void B19028F805935195(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_DrawParticlePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::Internal::ScreenSpaceParticleFeature_DrawParticlePass_PassData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCREENSPACEPARTICLE_SCREENSPACESPLASH_EA965111E5FF1C54_B19028F805935195_OFFSET))(this, BA7C6ED53DB25D8F, AB86B43DFE29D347);
		}
	};
}
