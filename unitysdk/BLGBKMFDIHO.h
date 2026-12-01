#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }

#define BLGBKMFDIHO_ACMFFMKKDFC_OFFSET UNITYSDK_OFFSET(0x137842C0)
#define BLGBKMFDIHO_AFCIILJMOCP_OFFSET UNITYSDK_OFFSET(0x13784560)
#define BLGBKMFDIHO_EDCLFBAKPFM_OFFSET UNITYSDK_OFFSET(0x137831A0)
#define BLGBKMFDIHO_FHOFLMOGLPN_OFFSET UNITYSDK_OFFSET(0x13783D80)
#define BLGBKMFDIHO_GOLAPMAIJCL_OFFSET UNITYSDK_OFFSET(0x13784020)
#define BLGBKMFDIHO_HDJCKNCOBCN_OFFSET UNITYSDK_OFFSET(0x13783AE0)
#define BLGBKMFDIHO_JJEGCGLNMBG_OFFSET UNITYSDK_OFFSET(0x13783310)
#define BLGBKMFDIHO_ODBLJMEHFLK_OFFSET UNITYSDK_OFFSET(0x13783840)

inline static constexpr unsigned int BLGBKMFDIHO_TypeDefinitionIndex = 91668;

class BLGBKMFDIHO : public ::System::Object
{
public:
	static ::System::Boolean EDCLFBAKPFM(::UnityEngine::ParticleSystem* BHENIDDKLLL, ::UnityEngine::ParticleSystemRenderer* CIHCHPMODAA)
	{
		return ((::System::Boolean(*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemRenderer*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_EDCLFBAKPFM_OFFSET))(BHENIDDKLLL, CIHCHPMODAA);
	}

	static ::System::Boolean JJEGCGLNMBG(::UnityEngine::ParticleSystem* BHENIDDKLLL, ::UnityEngine::ParticleSystemRenderer* CIHCHPMODAA)
	{
		return ((::System::Boolean(*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemRenderer*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_JJEGCGLNMBG_OFFSET))(BHENIDDKLLL, CIHCHPMODAA);
	}

	static ::System::Boolean ODBLJMEHFLK(::UnityEngine::GameObject* KAOEOOLKJKH)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_ODBLJMEHFLK_OFFSET))(KAOEOOLKJKH);
	}

	static ::System::Boolean HDJCKNCOBCN(::UnityEngine::GameObject* KAOEOOLKJKH)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_HDJCKNCOBCN_OFFSET))(KAOEOOLKJKH);
	}

	static ::System::Boolean FHOFLMOGLPN(::UnityEngine::GameObject* KAOEOOLKJKH)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_FHOFLMOGLPN_OFFSET))(KAOEOOLKJKH);
	}

	static ::System::Boolean GOLAPMAIJCL(::UnityEngine::GameObject* KAOEOOLKJKH)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_GOLAPMAIJCL_OFFSET))(KAOEOOLKJKH);
	}

	static ::System::Boolean ACMFFMKKDFC(::UnityEngine::GameObject* KAOEOOLKJKH)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_ACMFFMKKDFC_OFFSET))(KAOEOOLKJKH);
	}

	static ::System::Boolean AFCIILJMOCP(::UnityEngine::GameObject* KAOEOOLKJKH)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BLGBKMFDIHO_AFCIILJMOCP_OFFSET))(KAOEOOLKJKH);
	}
};
