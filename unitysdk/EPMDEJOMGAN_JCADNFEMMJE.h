#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define EPMDEJOMGAN_JCADNFEMMJE_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x16D631D0)
#define EPMDEJOMGAN_JCADNFEMMJE__CTOR_OFFSET UNITYSDK_OFFSET(0x16D63320)

inline static constexpr unsigned int EPMDEJOMGAN_JCADNFEMMJE_TypeDefinitionIndex = 62773;

class EPMDEJOMGAN_JCADNFEMMJE : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* BCMEHODPCKN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDEJOMGAN_JCADNFEMMJE__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMDEJOMGAN_JCADNFEMMJE_FJGEODACLDF_OFFSET))(this);
	}
};
