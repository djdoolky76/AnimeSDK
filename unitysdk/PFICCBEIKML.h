#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECLLFANDKGA.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;
namespace MoleMole::Battle { class Entity; }

#define PFICCBEIKML_BKODBKNNMNB_1_OFFSET UNITYSDK_OFFSET(0x894D20)
#define PFICCBEIKML_BKODBKNNMNB_OFFSET UNITYSDK_OFFSET(0x894CB0)

inline static constexpr unsigned int PFICCBEIKML_TypeDefinitionIndex = 55336;

struct alignas(8) PFICCBEIKML
{
	::MoleMole::Battle::Entity* LGMEHGNICNA; // 0x10
	::HCGPJGBFIAC* CJHAJGHDIDB; // 0x18
	::ECLLFANDKGA PEOHAFKDLCH; // 0x20
	::System::Byte _padding0[0x4];
	::MoleMole::Battle::Entity* IOJFAEJBLHC; // 0x28
	::HCGPJGBFIAC* JMBHDEFKHLJ; // 0x30
	::ECLLFANDKGA AHPHMOLHMOM; // 0x38
	::System::Boolean OPJOKNICMPG; // 0x3C
	::System::Boolean KHMGFCJMCMH; // 0x3D
	::System::Boolean AHKCLICIBLA; // 0x3E
	::System::Boolean IMDFOIHELBK; // 0x3F
	::System::Boolean GEDAAMBAOMF; // 0x40
	::System::Boolean CBMHMOOAKMN; // 0x41
	::System::Boolean PPBGBDNOCGL; // 0x42
	::System::Boolean EBPHOAHDLCE; // 0x43
	::UnityEngine::Vector3 CBFDBNDNCLL; // 0x44
	::UnityEngine::Vector3 PMGIEEMJHIM; // 0x50
	::UnityEngine::Vector3 FBKDOOFNCAG; // 0x5C
	::UnityEngine::Vector3 AGHLMKMPCFN; // 0x68
	::UnityEngine::Vector3 BBGBNEPEFNK; // 0x74
	::UnityEngine::Vector3 EFKIJEENJJC; // 0x80

	/*
	::System::Boolean BKODBKNNMNB(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::AECLOMBNAJB& OFBPAKBGPOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::AECLOMBNAJB&))((::PBYTE)hIl2Cpp + PFICCBEIKML_BKODBKNNMNB_OFFSET))(this, MFHPCLJIBGA, OFBPAKBGPOJ);
	}
	*/

	/*
	::System::Boolean BKODBKNNMNB_1(::System::UInt32 IBGBCLHIAIF, ::AECLOMBNAJB& OFBPAKBGPOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::AECLOMBNAJB&))((::PBYTE)hIl2Cpp + PFICCBEIKML_BKODBKNNMNB_1_OFFSET))(this, IBGBCLHIAIF, OFBPAKBGPOJ);
	}
	*/
};
