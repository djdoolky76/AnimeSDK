#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define OPIGBJPICHO_IJFKJDNFMKL_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17B5A6A0)
#define OPIGBJPICHO_IJFKJDNFMKL__CTOR_OFFSET UNITYSDK_OFFSET(0x17B5A7F0)

inline static constexpr unsigned int OPIGBJPICHO_IJFKJDNFMKL_TypeDefinitionIndex = 82402;

class OPIGBJPICHO_IJFKJDNFMKL : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* CMLJAACBCIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIGBJPICHO_IJFKJDNFMKL__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIGBJPICHO_IJFKJDNFMKL_FJGEODACLDF_OFFSET))(this);
	}
};
