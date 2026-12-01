#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define BDICLKEECIP_DIFOLKBDADF_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x18DC6310)
#define BDICLKEECIP_DIFOLKBDADF__CTOR_OFFSET UNITYSDK_OFFSET(0x18DC6460)

inline static constexpr unsigned int BDICLKEECIP_DIFOLKBDADF_TypeDefinitionIndex = 70321;

class BDICLKEECIP_DIFOLKBDADF : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* BMEJFNKKIAF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDICLKEECIP_DIFOLKBDADF__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDICLKEECIP_DIFOLKBDADF_FJGEODACLDF_OFFSET))(this);
	}
};
