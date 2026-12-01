#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANGEEDLDIOK.h"
#include "unitysdk/JNOGLNCBFMH.h"

namespace UnityEngine { class Transform; }

#define BOFLADMJJMA_DHOOCBMGADE_OFFSET UNITYSDK_OFFSET(0x181B3CF0)
#define BOFLADMJJMA_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x181B3CA0)
#define BOFLADMJJMA_PBJHPCCOMEB_OFFSET UNITYSDK_OFFSET(0x181B3B20)
#define BOFLADMJJMA__CTOR_OFFSET UNITYSDK_OFFSET(0x181B3AD0)

inline static constexpr unsigned int BOFLADMJJMA_TypeDefinitionIndex = 43822;

class BOFLADMJJMA : public ::ANGEEDLDIOK
{
public:
	::System::Void _ctor(::UnityEngine::Transform* PMJDGNGCOKI, ::UnityEngine::Transform* MJHAFKOFIAG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BOFLADMJJMA__CTOR_OFFSET))(this, PMJDGNGCOKI, MJHAFKOFIAG);
	}

	::System::Void PBJHPCCOMEB(::JNOGLNCBFMH OLOHDHGHJHM)
	{
		return ((::System::Void(*)(::PVOID, ::JNOGLNCBFMH))((::PBYTE)hIl2Cpp + BOFLADMJJMA_PBJHPCCOMEB_OFFSET))(this, OLOHDHGHJHM);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFLADMJJMA_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Void DHOOCBMGADE(::System::Int32 GGBILJIGFIE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOFLADMJJMA_DHOOCBMGADE_OFFSET))(this, GGBILJIGFIE);
	}
};
