#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class GameObject; }

#define IFIINKMJJLN_GKNKBGFJPIF_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x156000F0)
#define IFIINKMJJLN_GKNKBGFJPIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15600240)

inline static constexpr unsigned int IFIINKMJJLN_GKNKBGFJPIF_TypeDefinitionIndex = 80376;

class IFIINKMJJLN_GKNKBGFJPIF : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* LBBBCNOMMIA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIINKMJJLN_GKNKBGFJPIF__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIINKMJJLN_GKNKBGFJPIF_FJGEODACLDF_OFFSET))(this);
	}
};
