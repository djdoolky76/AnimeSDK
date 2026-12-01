#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/FixedArray3_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define ODFLHCNGOBB_BMPIKEPENBF_OFFSET UNITYSDK_OFFSET(0x4E7500)
#define ODFLHCNGOBB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x4E75B0)
#define ODFLHCNGOBB_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x4E7640)
#define ODFLHCNGOBB__CTOR_OFFSET UNITYSDK_OFFSET(0x4E74F0)

inline static constexpr unsigned int ODFLHCNGOBB_TypeDefinitionIndex = 92659;

struct alignas(8) ODFLHCNGOBB
{
	::Foundation::FixedArray3_1<::System::Single> ADIIPOIOPBN; // 0x10

	::System::Void _ctor(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + ODFLHCNGOBB__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Single BMPIKEPENBF(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ODFLHCNGOBB_BMPIKEPENBF_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + ODFLHCNGOBB_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + ODFLHCNGOBB_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
