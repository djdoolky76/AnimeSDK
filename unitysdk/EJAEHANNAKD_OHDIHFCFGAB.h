#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_OHDIHFCFGAB_BFGBBBOPPBK_OFFSET UNITYSDK_OFFSET(0x19B881A0)
#define EJAEHANNAKD_OHDIHFCFGAB__CTOR_OFFSET UNITYSDK_OFFSET(0x19B88190)

inline static constexpr unsigned int EJAEHANNAKD_OHDIHFCFGAB_TypeDefinitionIndex = 40714;

class EJAEHANNAKD_OHDIHFCFGAB : public ::System::Object
{
public:
	::UnityEngine::Vector3 OILCNLFELHK; // 0x10
	::System::Single IPBOCABDMNP; // 0x1C
	::UnityEngine::Vector2 DGPKOEGAAAM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_OHDIHFCFGAB__CTOR_OFFSET))(this);
	}

	::System::Void BFGBBBOPPBK(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_OHDIHFCFGAB_BFGBBBOPPBK_OFFSET))(this, PHHDCIKMJBO);
	}
};
