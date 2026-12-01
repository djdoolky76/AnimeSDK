#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class UIGlobalAlpha;
namespace UnityEngine { class CanvasGroup; }

#define EOHDLNPPGPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x8163E0)

inline static constexpr unsigned int EOHDLNPPGPJ_TypeDefinitionIndex = 87702;

struct alignas(8) EOHDLNPPGPJ
{
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x10
	::UIGlobalAlpha* ENIGEJDPNOD; // 0x18

	::System::Void _ctor(::UnityEngine::CanvasGroup* KNDOGFADNHK, ::UIGlobalAlpha* INNOMFMAHHD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*, ::UIGlobalAlpha*))((::PBYTE)hIl2Cpp + EOHDLNPPGPJ__CTOR_OFFSET))(this, KNDOGFADNHK, INNOMFMAHHD);
	}
};
