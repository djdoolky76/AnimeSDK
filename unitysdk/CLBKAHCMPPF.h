#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EAIMICMGPKM.h"
#include "unitysdk/MIPGLPBHOCM.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class RectTransform; }

#define CLBKAHCMPPF_CCNBIGNGEKE_OFFSET UNITYSDK_OFFSET(0x192C6150)
#define CLBKAHCMPPF_KKHKLGDILFM_OFFSET UNITYSDK_OFFSET(0x192C6070)
#define CLBKAHCMPPF_PHNEGHMPDKE_OFFSET UNITYSDK_OFFSET(0x86D280)
#define CLBKAHCMPPF_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x86D270)

inline static constexpr unsigned int CLBKAHCMPPF_TypeDefinitionIndex = 91178;

struct alignas(4) CLBKAHCMPPF
{
	// static const ::System::Single FHAKCNGMHKF; // 0x0
	// static const ::System::Single PMGONEEFFME; // 0x0

	::System::Void PHPAFEBELHA(::EAIMICMGPKM& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::EAIMICMGPKM&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + CLBKAHCMPPF_PHPAFEBELHA_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}

	static ::System::Void KKHKLGDILFM(::UnityEngine::RectTransform* KDGLIEKCDJB, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CLBKAHCMPPF_KKHKLGDILFM_OFFSET))(KDGLIEKCDJB, HNKPIJBBEMN);
	}

	static ::System::Void CCNBIGNGEKE(::UnityEngine::RectTransform* KDGLIEKCDJB, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CLBKAHCMPPF_CCNBIGNGEKE_OFFSET))(KDGLIEKCDJB, HNKPIJBBEMN);
	}

	::System::Void PHNEGHMPDKE(::EAIMICMGPKM& NGNMNCHABCC, ::MIPGLPBHOCM& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::EAIMICMGPKM&, ::MIPGLPBHOCM&))((::PBYTE)hIl2Cpp + CLBKAHCMPPF_PHNEGHMPDKE_OFFSET))(this, NGNMNCHABCC, JFOCNGJBBPF);
	}
};
