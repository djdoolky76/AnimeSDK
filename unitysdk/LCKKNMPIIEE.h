#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/FixedArray4_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define LCKKNMPIIEE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x83DE00)
#define LCKKNMPIIEE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x83DE10)
#define LCKKNMPIIEE_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x83DEA0)
#define LCKKNMPIIEE__CTOR_OFFSET UNITYSDK_OFFSET(0x83DDF0)

inline static constexpr unsigned int LCKKNMPIIEE_TypeDefinitionIndex = 79808;

struct alignas(8) LCKKNMPIIEE
{
	::System::Single CNDMLINLJHJ; // 0x10
	::System::Single GANKNJAFLFJ; // 0x14
	::Foundation::FixedArray4_1<::System::Single> MCIIDKCNOBP; // 0x18

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + LCKKNMPIIEE__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Single CHJNLPFIIMA(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LCKKNMPIIEE_CHJNLPFIIMA_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + LCKKNMPIIEE_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + LCKKNMPIIEE_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
