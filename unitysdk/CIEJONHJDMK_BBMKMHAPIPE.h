#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define CIEJONHJDMK_BBMKMHAPIPE_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x142BDA20)
#define CIEJONHJDMK_BBMKMHAPIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x142BDB70)

inline static constexpr unsigned int CIEJONHJDMK_BBMKMHAPIPE_TypeDefinitionIndex = 58141;

class CIEJONHJDMK_BBMKMHAPIPE : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJONHJDMK_BBMKMHAPIPE__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEJONHJDMK_BBMKMHAPIPE_FJGEODACLDF_OFFSET))(this);
	}
};
