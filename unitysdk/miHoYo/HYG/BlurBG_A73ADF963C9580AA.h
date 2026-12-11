#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace miHoYo::HYG { class BlurBG; }

#define MIHOYO_HYG_BLURBG_A73ADF963C9580AA_BF26DF15CEAEC5AE_OFFSET UNITYSDK_OFFSET(0xD21D9A0)
#define MIHOYO_HYG_BLURBG_A73ADF963C9580AA_ECD356EB2A16AA3C_OFFSET UNITYSDK_OFFSET(0xD21E100)
#define MIHOYO_HYG_BLURBG_A73ADF963C9580AA__CTOR_OFFSET UNITYSDK_OFFSET(0xD21C750)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlurBG_A73ADF963C9580AA_TypeDefinitionIndex = 17671;

	class BlurBG_A73ADF963C9580AA : public ::System::Object
	{
	public:
		::miHoYo::HYG::BlurBG* BC616BB28EA26010; // 0x10
		::UnityEngine::Camera* BC95B06244DB0A48; // 0x18
		::System::Int32 BA5D5CDA73A672EC; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_A73ADF963C9580AA__CTOR_OFFSET))(this);
		}

		::System::Void BF26DF15CEAEC5AE(::UnityEngine::RenderTexture* AC56E011A0135032)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_A73ADF963C9580AA_BF26DF15CEAEC5AE_OFFSET))(this, AC56E011A0135032);
		}

		::System::Void ECD356EB2A16AA3C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBG_A73ADF963C9580AA_ECD356EB2A16AA3C_OFFSET))(this);
		}
	};
}
