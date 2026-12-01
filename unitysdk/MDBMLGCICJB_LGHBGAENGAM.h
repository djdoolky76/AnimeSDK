#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDPNOOICEJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }

#define MDBMLGCICJB_LGHBGAENGAM_AGANNBDNGNG_OFFSET UNITYSDK_OFFSET(0x761490)
#define MDBMLGCICJB_LGHBGAENGAM_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x761660)
#define MDBMLGCICJB_LGHBGAENGAM_DLALGMLIBHP_OFFSET UNITYSDK_OFFSET(0x7615D0)
#define MDBMLGCICJB_LGHBGAENGAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x131E7060)
#define MDBMLGCICJB_LGHBGAENGAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7613F0)

inline static constexpr unsigned int MDBMLGCICJB_LGHBGAENGAM_TypeDefinitionIndex = 82889;

struct alignas(4) MDBMLGCICJB_LGHBGAENGAM
{
	static ::UnityEngine::Color* StaticGet_FJCOFEKGJJG()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_LGHBGAENGAM_TypeDefinitionIndex)->GetStaticField(0x13B70);
	}
	// static const ::System::Single BPLBJCLAAPM; // 0x0
	::NDPNOOICEJI BHNECHNAEHE; // 0x10
	::UnityEngine::Vector3 AHLMFCAGFGK; // 0x14
	::UnityEngine::Vector3 JNLFHIMJHFD; // 0x20
	::UnityEngine::Vector3 LLKMNPCAAIB; // 0x2C
	::System::Single IDDFKENOGMC; // 0x38
	::System::Single AJINOCCPDIN; // 0x3C
	::System::Single EPIDNNFKCKE; // 0x40

	::System::Void _ctor(::NDPNOOICEJI& DDOINGPKJFF, ::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP, ::System::Single BBDMNCGNJMI, ::System::Boolean IIEPBCMOPGP)
	{
		return ((::System::Void(*)(::PVOID, ::NDPNOOICEJI&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBMLGCICJB_LGHBGAENGAM__CTOR_OFFSET))(this, DDOINGPKJFF, BLBCOPPEGPJ, KOJOGEIJCOL, AEGJACPEOBI, JIKNLBAOJIL, JMOGHKHDPCP, BBDMNCGNJMI, IIEPBCMOPGP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDBMLGCICJB_LGHBGAENGAM__CCTOR_OFFSET))();
	}

	::System::Void AGANNBDNGNG(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::UnityEngine::Vector3 GOPGFMPGLAA, ::UnityEngine::Vector3 MHPFMEMMLOO, ::UnityEngine::Vector3 MGGDCJKMBEP, ::UnityEngine::Vector3 DHBCEFOMCDL, ::UnityEngine::Vector3 EILJEGFFGNO, ::UnityEngine::Vector3 OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBMLGCICJB_LGHBGAENGAM_AGANNBDNGNG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, MHPFMEMMLOO, MGGDCJKMBEP, DHBCEFOMCDL, EILJEGFFGNO, OIHIBNMFEMG);
	}

	::System::Void DLALGMLIBHP(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBMLGCICJB_LGHBGAENGAM_DLALGMLIBHP_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Void DCMPOOAKAFH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_LGHBGAENGAM_DCMPOOAKAFH_OFFSET))(this, GKLLGGAELNG);
	}
};
