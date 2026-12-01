#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class GameObject; }

#define HAFGNLENKIJ_FCLJCEFGEKA_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17E2F400)
#define HAFGNLENKIJ_FCLJCEFGEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E2F640)

inline static constexpr unsigned int HAFGNLENKIJ_FCLJCEFGEKA_TypeDefinitionIndex = 61907;

class HAFGNLENKIJ_FCLJCEFGEKA : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* FILNABLJKKA; // 0x10
	::UnityEngine::GameObject* JMCNLFFNPFL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFGNLENKIJ_FCLJCEFGEKA__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFGNLENKIJ_FCLJCEFGEKA_FJGEODACLDF_OFFSET))(this);
	}
};
