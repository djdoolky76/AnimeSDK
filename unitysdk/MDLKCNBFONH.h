#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MDLKCNBFONH_CPFHFMFDCFC_OFFSET UNITYSDK_OFFSET(0x7F8620)
#define MDLKCNBFONH_JKKJDIKMHBI_OFFSET UNITYSDK_OFFSET(0x7F85B0)
#define MDLKCNBFONH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7F85C0)

inline static constexpr unsigned int MDLKCNBFONH_TypeDefinitionIndex = 64881;

struct alignas(4) MDLKCNBFONH
{
	::System::Single MJMFPKLFKJA; // 0x10
	::UnityEngine::Vector2 BGGDOKCCDJK; // 0x14
	::System::Single PPCHGDFMMJD; // 0x1C

	::System::Boolean JKKJDIKMHBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLKCNBFONH_JKKJDIKMHBI_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLKCNBFONH_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean CPFHFMFDCFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLKCNBFONH_CPFHFMFDCFC_OFFSET))(this);
	}
};
