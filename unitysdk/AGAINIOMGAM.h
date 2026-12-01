#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class AGAINIOMGAM_OCCHJEKPIMJ;
class NLFLCAGHPBI;
namespace MoleMole { class UIRewardTipsWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define AGAINIOMGAM_ADHKCHPNJPJ_OFFSET UNITYSDK_OFFSET(0x15AFF660)
#define AGAINIOMGAM_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x15AFF780)
#define AGAINIOMGAM_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x15AFF7A0)
#define AGAINIOMGAM_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x15AFF6D0)
#define AGAINIOMGAM_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x15AFF3C0)
#define AGAINIOMGAM_LGBNIFCCNAN_OFFSET UNITYSDK_OFFSET(0x15AFF840)
#define AGAINIOMGAM_OFDOCJHGDNE_OFFSET UNITYSDK_OFFSET(0x15AFF830)
#define AGAINIOMGAM__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFF790)

inline static constexpr unsigned int AGAINIOMGAM_TypeDefinitionIndex = 90849;

class AGAINIOMGAM : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIRewardTipsWidgetController* _NEHFDEOJBAA_k__BackingField; // 0x28
	::AGAINIOMGAM_OCCHJEKPIMJ* KHGLGILCJBB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM__CTOR_OFFSET))(this);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* PHHDCIKMJBO, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + AGAINIOMGAM_IPFPFLMNGJF_OFFSET))(this, PHHDCIKMJBO, HLMMCKCJLPN);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM_IHPLGNGJGIC_OFFSET))(this);
	}

	::UnityEngine::Transform* ADHKCHPNJPJ()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM_ADHKCHPNJPJ_OFFSET))(this);
	}

	::MoleMole::UIRewardTipsWidgetController* OFDOCJHGDNE()
	{
		return ((::MoleMole::UIRewardTipsWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM_OFDOCJHGDNE_OFFSET))(this);
	}

	::System::Void LGBNIFCCNAN(::MoleMole::UIRewardTipsWidgetController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIRewardTipsWidgetController*))((::PBYTE)hIl2Cpp + AGAINIOMGAM_LGBNIFCCNAN_OFFSET))(this, HNKPIJBBEMN);
	}
};
