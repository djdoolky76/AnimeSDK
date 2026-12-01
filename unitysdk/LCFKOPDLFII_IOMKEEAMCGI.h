#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LCFKOPDLFII_IOMKEEAMCGI__CTOR_OFFSET UNITYSDK_OFFSET(0x76F5D0)

inline static constexpr unsigned int LCFKOPDLFII_IOMKEEAMCGI_TypeDefinitionIndex = 81788;

struct alignas(4) LCFKOPDLFII_IOMKEEAMCGI
{
	::UnityEngine::Vector3 JFAIHMOFIDD; // 0x10
	::UnityEngine::Vector3 NNHAAHELAIG; // 0x1C
	::System::Boolean LCPHHHGCKML; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single GMIBMPNAFIA; // 0x2C
	::System::Single CMBGGNCNAGM; // 0x30
	::System::Single HOIKHFCGDBP; // 0x34

	::System::Void _ctor(::UnityEngine::Vector3 MCAPELMNNCE, ::UnityEngine::Vector3 OOAOOPHGOJN, ::System::Single GIAPJIJPLND, ::System::Single LENKPLIEGGI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LCFKOPDLFII_IOMKEEAMCGI__CTOR_OFFSET))(this, MCAPELMNNCE, OOAOOPHGOJN, GIAPJIJPLND, LENKPLIEGGI);
	}
};
