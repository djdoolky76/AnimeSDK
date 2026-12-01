#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define MNEIAKGAOIE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x7DF040)
#define MNEIAKGAOIE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7DF0A0)
#define MNEIAKGAOIE_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x7DF100)
#define MNEIAKGAOIE__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF030)

inline static constexpr unsigned int MNEIAKGAOIE_TypeDefinitionIndex = 78468;

struct alignas(4) MNEIAKGAOIE
{
	::System::Single OPOFDMMLMAN; // 0x10

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + MNEIAKGAOIE__CTOR_OFFSET))(this, BIEMAHMEEOM);
	}

	::System::Single CHJNLPFIIMA(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MNEIAKGAOIE_CHJNLPFIIMA_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + MNEIAKGAOIE_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + MNEIAKGAOIE_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
