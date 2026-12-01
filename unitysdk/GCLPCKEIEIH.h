#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOFGKLDNGPG.h"
#include "unitysdk/PIFBIALGAIO.h"

class PHDHMIPKKFE;
namespace UnityEngine { class RectTransform; }

#define GCLPCKEIEIH_EKMAILEACMA_OFFSET UNITYSDK_OFFSET(0x145D5950)
#define GCLPCKEIEIH_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x145D5A10)
#define GCLPCKEIEIH_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x145D5900)
#define GCLPCKEIEIH__CTOR_OFFSET UNITYSDK_OFFSET(0x145D58F0)

inline static constexpr unsigned int GCLPCKEIEIH_TypeDefinitionIndex = 50672;

class GCLPCKEIEIH : public ::PIFBIALGAIO
{
public:
	::OOFGKLDNGPG FCFIHOAFFCN; // 0x18

	::System::Void _ctor(::PHDHMIPKKFE* OFBPAKBGPOJ, ::OOFGKLDNGPG FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::PHDHMIPKKFE*, ::OOFGKLDNGPG))((::PBYTE)hIl2Cpp + GCLPCKEIEIH__CTOR_OFFSET))(this, OFBPAKBGPOJ, FEJGHKDKIIL);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLPCKEIEIH_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLPCKEIEIH_FBNEMGNHFCG_OFFSET))(this);
	}

	::UnityEngine::RectTransform* EKMAILEACMA()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCLPCKEIEIH_EKMAILEACMA_OFFSET))(this);
	}
};
