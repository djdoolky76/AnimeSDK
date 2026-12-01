#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PKBNGDPDNIP_EBGEBMNPJGD_OFFSET UNITYSDK_OFFSET(0x5628F0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PKBNGDPDNIP_NMLDIKJOEPH_OFFSET UNITYSDK_OFFSET(0x5628C0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenPropEligibility_PKBNGDPDNIP_TypeDefinitionIndex = 100835;

	struct alignas(4) NapTweenPropEligibility_PKBNGDPDNIP
	{
		::UnityEngine::Vector3 DKMPFCGALJJ; // 0x10
		::UnityEngine::Vector3 DFAGPDKEHCL; // 0x1C
		::System::Single FDGBMMMEJOC; // 0x28
		::System::Single AEDHILIFJAK; // 0x2C
		::System::Single CKNDECCDIKJ; // 0x30

		::System::Single NMLDIKJOEPH(::UnityEngine::Vector3 GOPGFMPGLAA)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PKBNGDPDNIP_NMLDIKJOEPH_OFFSET))(this, GOPGFMPGLAA);
		}

		::System::Single EBGEBMNPJGD(::UnityEngine::Vector3 GOPGFMPGLAA, ::System::Single EHFMEBFEKIL)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PKBNGDPDNIP_EBGEBMNPJGD_OFFSET))(this, GOPGFMPGLAA, EHFMEBFEKIL);
		}
	};
}
