#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define CFHMINIMLDC_CHLGHAAIGIC_OFFSET UNITYSDK_OFFSET(0x399360)
#define CFHMINIMLDC_EOMDOGFFDOC_OFFSET UNITYSDK_OFFSET(0x84D370)
#define CFHMINIMLDC_EONEJHJAFLJ_OFFSET UNITYSDK_OFFSET(0x84D3F0)
#define CFHMINIMLDC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x84D400)
#define CFHMINIMLDC_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x84D470)
#define CFHMINIMLDC__CTOR_OFFSET UNITYSDK_OFFSET(0x84D350)

inline static constexpr unsigned int CFHMINIMLDC_TypeDefinitionIndex = 92313;

struct alignas(4) CFHMINIMLDC
{
	::System::Single DGKJCDGJEJM; // 0x10

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + CFHMINIMLDC__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Single EOMDOGFFDOC(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFHMINIMLDC_EOMDOGFFDOC_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Single EONEJHJAFLJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHMINIMLDC_EONEJHJAFLJ_OFFSET))(this);
	}

	::System::Single CHLGHAAIGIC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHMINIMLDC_CHLGHAAIGIC_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + CFHMINIMLDC_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + CFHMINIMLDC_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
