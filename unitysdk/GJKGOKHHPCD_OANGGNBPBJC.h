#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define GJKGOKHHPCD_OANGGNBPBJC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1170DD10)
#define GJKGOKHHPCD_OANGGNBPBJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1170DE60)

inline static constexpr unsigned int GJKGOKHHPCD_OANGGNBPBJC_TypeDefinitionIndex = 89276;

class GJKGOKHHPCD_OANGGNBPBJC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_OANGGNBPBJC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGOKHHPCD_OANGGNBPBJC_FJGEODACLDF_OFFSET))(this);
	}
};
