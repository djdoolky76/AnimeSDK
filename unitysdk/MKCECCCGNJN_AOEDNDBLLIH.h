#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define MKCECCCGNJN_AOEDNDBLLIH_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x12317960)
#define MKCECCCGNJN_AOEDNDBLLIH__CTOR_OFFSET UNITYSDK_OFFSET(0x12317AB0)

inline static constexpr unsigned int MKCECCCGNJN_AOEDNDBLLIH_TypeDefinitionIndex = 73632;

class MKCECCCGNJN_AOEDNDBLLIH : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* KOOIFFOLDEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCECCCGNJN_AOEDNDBLLIH__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCECCCGNJN_AOEDNDBLLIH_FJGEODACLDF_OFFSET))(this);
	}
};
