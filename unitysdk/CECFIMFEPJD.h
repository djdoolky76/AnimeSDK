#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANGEEDLDIOK.h"

namespace UnityEngine { class Transform; }

#define CECFIMFEPJD_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x1296A2A0)
#define CECFIMFEPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1296A250)

inline static constexpr unsigned int CECFIMFEPJD_TypeDefinitionIndex = 80046;

class CECFIMFEPJD : public ::ANGEEDLDIOK
{
public:
	::System::Void _ctor(::UnityEngine::Transform* PMJDGNGCOKI, ::UnityEngine::Transform* MJHAFKOFIAG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CECFIMFEPJD__CTOR_OFFSET))(this, PMJDGNGCOKI, MJHAFKOFIAG);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFIMFEPJD_JFIIECMHLBO_OFFSET))(this);
	}
};
