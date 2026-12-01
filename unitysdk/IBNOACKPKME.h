#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIDPDOOOECN.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"

#define IBNOACKPKME_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x18DE2AD0)
#define IBNOACKPKME_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18DE2B90)
#define IBNOACKPKME__CTOR_OFFSET UNITYSDK_OFFSET(0x18DE2A70)

inline static constexpr unsigned int IBNOACKPKME_TypeDefinitionIndex = 87101;

class IBNOACKPKME : public ::EIDPDOOOECN
{
public:
	::UnityEngine::Vector3 OHOCNLBJEIH; // 0x10
	::UnityEngine::Vector3 AELONLBDHPL; // 0x1C
	::UnityEngine::Vector3 NPNFANOMKIH; // 0x28
	::UnityEngine::Vector3 BFICPIKHCCE; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNOACKPKME__CTOR_OFFSET))(this);
	}

	::MoleMole::NAPInput::IMUData INCCCDJNING(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::MoleMole::NAPInput::IMUData(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + IBNOACKPKME_INCCCDJNING_OFFSET))(this, PDMNIFPMHAK);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNOACKPKME_OCBKAGJIFII_OFFSET))(this);
	}
};
