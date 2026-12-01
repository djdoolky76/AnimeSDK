#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class GameObject; }

#define BCMMAFPCKEK_BPPIJPICHPO_OFFSET UNITYSDK_OFFSET(0x137368E0)
#define BCMMAFPCKEK_JMHLKEDHCEM_OFFSET UNITYSDK_OFFSET(0x13736C10)
#define BCMMAFPCKEK_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x13736D80)
#define BCMMAFPCKEK_ONDETACH_OFFSET UNITYSDK_OFFSET(0x13736540)
#define BCMMAFPCKEK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x13736850)
#define BCMMAFPCKEK_PHIKAIBNOHL_OFFSET UNITYSDK_OFFSET(0x13736590)
#define BCMMAFPCKEK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13736D90)
#define BCMMAFPCKEK__CTOR_OFFSET UNITYSDK_OFFSET(0x137368A0)

inline static constexpr unsigned int BCMMAFPCKEK_TypeDefinitionIndex = 72255;

class BCMMAFPCKEK
{
public:
	::UnityEngine::GameObject* IOJCPKANIBE; // 0x28
	::System::Boolean FGJNNCJPPHG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK__CTOR_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK_ONRECYCLE_OFFSET))(this);
	}

	::UnityEngine::GameObject* BPPIJPICHPO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK_BPPIJPICHPO_OFFSET))(this);
	}

	::UnityEngine::GameObject* JMHLKEDHCEM()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK_JMHLKEDHCEM_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void PHIKAIBNOHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMAFPCKEK_PHIKAIBNOHL_OFFSET))(this);
	}
};
