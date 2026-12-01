#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLECFFBOCEA_DGJGDDHBGKO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class VehicleSplinePath; }

#define PJENIPIOOGO_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75E1E0)
#define PJENIPIOOGO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x75E170)

inline static constexpr unsigned int PJENIPIOOGO_TypeDefinitionIndex = 74783;

struct alignas(8) PJENIPIOOGO
{
	::MoleMole::VehicleSplinePath* PNMFOKAHPHG; // 0x10
	::DLECFFBOCEA_DGJGDDHBGKO PHGJNCJHHBA; // 0x18
	::UnityEngine::Vector3 AKINKFGJBJO; // 0x20
	::UnityEngine::Vector3 LMNPANCHDIB; // 0x2C
	::System::Single LJMDKOPPAHB; // 0x38
	::System::Single CGJMFAPDOEI; // 0x3C

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJENIPIOOGO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJENIPIOOGO_JGJAKAFHLCD_OFFSET))(this);
	}
};
