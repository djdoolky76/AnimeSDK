#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class GameObject; }

#define AGAINIOMGAM_OCCHJEKPIMJ_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x14C3B4C0)
#define AGAINIOMGAM_OCCHJEKPIMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C3B610)

inline static constexpr unsigned int AGAINIOMGAM_OCCHJEKPIMJ_TypeDefinitionIndex = 90850;

class AGAINIOMGAM_OCCHJEKPIMJ : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* DFCEBCGOIFC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM_OCCHJEKPIMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGAINIOMGAM_OCCHJEKPIMJ_FJGEODACLDF_OFFSET))(this);
	}
};
