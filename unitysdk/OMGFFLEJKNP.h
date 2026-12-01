#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/FixedArray4_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define OMGFFLEJKNP_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x7BA1E0)
#define OMGFFLEJKNP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7BA290)
#define OMGFFLEJKNP_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x7BA310)
#define OMGFFLEJKNP__CTOR_OFFSET UNITYSDK_OFFSET(0x7BA1D0)

inline static constexpr unsigned int OMGFFLEJKNP_TypeDefinitionIndex = 73425;

struct alignas(8) OMGFFLEJKNP
{
	::Foundation::FixedArray4_1<::System::Single> MCIIDKCNOBP; // 0x10

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + OMGFFLEJKNP__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Single CHJNLPFIIMA(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OMGFFLEJKNP_CHJNLPFIIMA_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + OMGFFLEJKNP_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + OMGFFLEJKNP_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
