#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBDNPILLIMG_IBEPKMJDMLD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }

#define FBLHGBPPMJC_AKFOHCCJODE_OFFSET UNITYSDK_OFFSET(0x17D214C0)
#define FBLHGBPPMJC_GDDKKJOFBAP_OFFSET UNITYSDK_OFFSET(0x17D21370)
#define FBLHGBPPMJC_IFKDFFHFFOL_OFFSET UNITYSDK_OFFSET(0x17D215B0)
#define FBLHGBPPMJC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17D21280)
#define FBLHGBPPMJC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x17D213C0)
#define FBLHGBPPMJC_MDENONBGANB_OFFSET UNITYSDK_OFFSET(0x17D21600)
#define FBLHGBPPMJC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17D21520)
#define FBLHGBPPMJC_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x17D21570)
#define FBLHGBPPMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x17D21650)

inline static constexpr unsigned int FBLHGBPPMJC_TypeDefinitionIndex = 86345;

class FBLHGBPPMJC : public ::System::Object
{
public:
	::UnityEngine::Vector3 KGCLPJOEADI; // 0x10
	::System::Boolean PGAIFAKEBDA; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Single JCNPBHNNIJB; // 0x20
	::UnityEngine::Vector3 HBCADOJPBDF; // 0x24
	::DBDNPILLIMG_IBEPKMJDMLD OJKEDJKGPEF; // 0x30
	::System::Single LEIMNBBILAM; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLHGBPPMJC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 KDGLIEKCDJB, ::System::Single NBEGCDAHBFN, ::DBDNPILLIMG_IBEPKMJDMLD OJKEDJKGPEF, ::System::Boolean OOPHLKMFDPG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::DBDNPILLIMG_IBEPKMJDMLD, ::System::Boolean))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_KBMCCJFGBFI_OFFSET))(this, GKLLGGAELNG, MGCHIPOCFEC, KDGLIEKCDJB, NBEGCDAHBFN, OJKEDJKGPEF, OOPHLKMFDPG);
	}

	::System::Boolean GDDKKJOFBAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_GDDKKJOFBAP_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AKFOHCCJODE(::UnityEngine::Vector3 CPMPJPMLDEK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_AKFOHCCJODE_OFFSET))(this, CPMPJPMLDEK);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_POLALEFBFPL_OFFSET))(this);
	}

	::System::Boolean IFKDFFHFFOL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_IFKDFFHFFOL_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean MDENONBGANB(::DBDNPILLIMG_IBEPKMJDMLD BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::DBDNPILLIMG_IBEPKMJDMLD))((::PBYTE)hIl2Cpp + FBLHGBPPMJC_MDENONBGANB_OFFSET))(this, BIOCAHKFBAA);
	}
};
