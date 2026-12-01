#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define NHCOLNAHAGM_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x132BB140)
#define NHCOLNAHAGM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x132BB1A0)
#define NHCOLNAHAGM_OIGHJAJJFOO_OFFSET UNITYSDK_OFFSET(0x132BABC0)
#define NHCOLNAHAGM__CTOR_OFFSET UNITYSDK_OFFSET(0x132BA7C0)

inline static constexpr unsigned int NHCOLNAHAGM_TypeDefinitionIndex = 72309;

class NHCOLNAHAGM : public ::System::Object
{
public:
	::UnityEngine::UI::Text* CDCJMPLBOBI; // 0x10
	::UnityEngine::UI::Text* JECPPPABKOC; // 0x18
	::UnityEngine::GameObject* KLOJFAHEKMA; // 0x20

	::System::Void _ctor(::UnityEngine::GameObject* DJBCJGFGBLE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NHCOLNAHAGM__CTOR_OFFSET))(this, DJBCJGFGBLE);
	}

	::System::Void OIGHJAJJFOO(::System::Int32 LDJLHCGOJJI, ::System::Int32 HPMPJDFOHEE, ::System::Int32 JLNHCENLPNP, ::System::Boolean HBEOMCEMEGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NHCOLNAHAGM_OIGHJAJJFOO_OFFSET))(this, LDJLHCGOJJI, HPMPJDFOHEE, JLNHCENLPNP, HBEOMCEMEGH);
	}

	::System::Void IFKLAMPDINK(::System::Boolean BNKBCHDFONH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NHCOLNAHAGM_IFKLAMPDINK_OFFSET))(this, BNKBCHDFONH);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCOLNAHAGM_MJPNJNDNLIE_OFFSET))(this);
	}
};
