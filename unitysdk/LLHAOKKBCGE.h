#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/FixedArray5_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define LLHAOKKBCGE_CHLGHAAIGIC_OFFSET UNITYSDK_OFFSET(0x74FF90)
#define LLHAOKKBCGE_EOMDOGFFDOC_OFFSET UNITYSDK_OFFSET(0x74FEA0)
#define LLHAOKKBCGE_EONEJHJAFLJ_OFFSET UNITYSDK_OFFSET(0x74FF60)
#define LLHAOKKBCGE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x750010)
#define LLHAOKKBCGE_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x7500A0)
#define LLHAOKKBCGE__CTOR_OFFSET UNITYSDK_OFFSET(0x74FE90)

inline static constexpr unsigned int LLHAOKKBCGE_TypeDefinitionIndex = 50344;

struct alignas(8) LLHAOKKBCGE
{
	::Foundation::FixedArray5_1<::System::Single> PEBGAFGEKHI; // 0x10

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + LLHAOKKBCGE__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Single EOMDOGFFDOC(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLHAOKKBCGE_EOMDOGFFDOC_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Single EONEJHJAFLJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHAOKKBCGE_EONEJHJAFLJ_OFFSET))(this);
	}

	::System::Single CHLGHAAIGIC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LLHAOKKBCGE_CHLGHAAIGIC_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + LLHAOKKBCGE_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + LLHAOKKBCGE_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
