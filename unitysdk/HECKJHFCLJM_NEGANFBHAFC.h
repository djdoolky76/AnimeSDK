#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define HECKJHFCLJM_NEGANFBHAFC_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x175614E0)
#define HECKJHFCLJM_NEGANFBHAFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17561630)

inline static constexpr unsigned int HECKJHFCLJM_NEGANFBHAFC_TypeDefinitionIndex = 86526;

class HECKJHFCLJM_NEGANFBHAFC : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* OOIDIJPNDPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HECKJHFCLJM_NEGANFBHAFC__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HECKJHFCLJM_NEGANFBHAFC_FJGEODACLDF_OFFSET))(this);
	}
};
