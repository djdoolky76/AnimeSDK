#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define IICJMKAHBLM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x802B80)
#define IICJMKAHBLM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x802B70)
#define IICJMKAHBLM__CTOR_OFFSET UNITYSDK_OFFSET(0x802B40)

inline static constexpr unsigned int IICJMKAHBLM_TypeDefinitionIndex = 43255;

struct alignas(4) IICJMKAHBLM
{
	::UnityEngine::Vector3 DHHCBAAFFOG; // 0x10
	::UnityEngine::Quaternion DENPCDHOBOJ; // 0x1C
	::System::Single POBGEBAADMC; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector3 HAFILHMPANA, ::UnityEngine::Quaternion MAOIDOHBOOA, ::System::Single GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + IICJMKAHBLM__CTOR_OFFSET))(this, HAFILHMPANA, MAOIDOHBOOA, GIAPJIJPLND);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IICJMKAHBLM_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IICJMKAHBLM_BAFJFFOCDAC_OFFSET))(this);
	}
};
