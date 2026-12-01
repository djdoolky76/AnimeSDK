#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define HLJMOPBBKDC_EJPOCLOEBKH_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x15BFF2B0)
#define HLJMOPBBKDC_EJPOCLOEBKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15BFF400)

inline static constexpr unsigned int HLJMOPBBKDC_EJPOCLOEBKH_TypeDefinitionIndex = 75642;

class HLJMOPBBKDC_EJPOCLOEBKH : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* LCKLHKFBGMP; // 0x10
	::UnityEngine::Transform* OHMBLACHNGG; // 0x18
	::UnityEngine::Transform* CFANCELCIMH; // 0x20
	::UnityEngine::Transform* IOCJOLMGJCK; // 0x28
	::UnityEngine::Transform* BOIKDOHAKAO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJMOPBBKDC_EJPOCLOEBKH__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJMOPBBKDC_EJPOCLOEBKH_FJGEODACLDF_OFFSET))(this);
	}
};
