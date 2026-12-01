#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FNCAJPKKGHO_IKOMAJDPDKK;

#define FNCAJPKKGHO_NGEDBLLBPGK_HKJHMDEILCO_OFFSET UNITYSDK_OFFSET(0x18EB9430)
#define FNCAJPKKGHO_NGEDBLLBPGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18EB7990)

inline static constexpr unsigned int FNCAJPKKGHO_NGEDBLLBPGK_TypeDefinitionIndex = 58036;

class FNCAJPKKGHO_NGEDBLLBPGK : public ::System::Object
{
public:
	::FNCAJPKKGHO_IKOMAJDPDKK* JOKIHLJDNPP; // 0x10
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NGEDBLLBPGK__CTOR_OFFSET))(this);
	}

	::System::Void HKJHMDEILCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NGEDBLLBPGK_HKJHMDEILCO_OFFSET))(this);
	}
};
