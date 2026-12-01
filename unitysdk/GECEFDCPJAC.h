#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/FixedArray3_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define GECEFDCPJAC_BMPIKEPENBF_OFFSET UNITYSDK_OFFSET(0x7AC8D0)
#define GECEFDCPJAC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7AC8E0)
#define GECEFDCPJAC_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x7AC970)
#define GECEFDCPJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x7AC960)

inline static constexpr unsigned int GECEFDCPJAC_TypeDefinitionIndex = 40604;

struct alignas(8) GECEFDCPJAC
{
	::System::Single CNDMLINLJHJ; // 0x10
	::System::Single GANKNJAFLFJ; // 0x14
	::Foundation::FixedArray3_1<::System::Single> JNHHKCFKLEK; // 0x18
	::System::Byte _padding0[0x4];
	::Foundation::FixedArray3_1<::System::Single> NJFAAAHOKKO; // 0x24

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + GECEFDCPJAC__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Single BMPIKEPENBF(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GECEFDCPJAC_BMPIKEPENBF_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + GECEFDCPJAC_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + GECEFDCPJAC_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
