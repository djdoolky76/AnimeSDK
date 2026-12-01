#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define KBNHHGGAJKE_NIIPMPLKBNA_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x16B81310)
#define KBNHHGGAJKE_NIIPMPLKBNA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B81460)

inline static constexpr unsigned int KBNHHGGAJKE_NIIPMPLKBNA_TypeDefinitionIndex = 55012;

class KBNHHGGAJKE_NIIPMPLKBNA : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNHHGGAJKE_NIIPMPLKBNA__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNHHGGAJKE_NIIPMPLKBNA_FJGEODACLDF_OFFSET))(this);
	}
};
