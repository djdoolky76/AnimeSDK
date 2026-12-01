#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define ILHMJFDLIEP_LLFGNLFHGEJ_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x16234940)
#define ILHMJFDLIEP_LLFGNLFHGEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16234A90)

inline static constexpr unsigned int ILHMJFDLIEP_LLFGNLFHGEJ_TypeDefinitionIndex = 64847;

class ILHMJFDLIEP_LLFGNLFHGEJ : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* DKPNLCNOMPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMJFDLIEP_LLFGNLFHGEJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHMJFDLIEP_LLFGNLFHGEJ_FJGEODACLDF_OFFSET))(this);
	}
};
