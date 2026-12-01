#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/FixedArray7_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define JBBNAIEEOKB_CHLGHAAIGIC_OFFSET UNITYSDK_OFFSET(0x879AF0)
#define JBBNAIEEOKB_EOMDOGFFDOC_OFFSET UNITYSDK_OFFSET(0x879AB0)
#define JBBNAIEEOKB_EONEJHJAFLJ_OFFSET UNITYSDK_OFFSET(0x879AC0)
#define JBBNAIEEOKB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x879B70)
#define JBBNAIEEOKB_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x879C10)
#define JBBNAIEEOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x879C00)

inline static constexpr unsigned int JBBNAIEEOKB_TypeDefinitionIndex = 78020;

struct alignas(8) JBBNAIEEOKB
{
	::System::Single CNDMLINLJHJ; // 0x10
	::System::Single GANKNJAFLFJ; // 0x14
	::Foundation::FixedArray7_1<::System::Single> PEBGAFGEKHI; // 0x18

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + JBBNAIEEOKB__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Single EOMDOGFFDOC(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBBNAIEEOKB_EOMDOGFFDOC_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Single EONEJHJAFLJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JBBNAIEEOKB_EONEJHJAFLJ_OFFSET))(this);
	}

	::System::Single CHLGHAAIGIC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JBBNAIEEOKB_CHLGHAAIGIC_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + JBBNAIEEOKB_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + JBBNAIEEOKB_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
