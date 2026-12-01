#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDPNOOICEJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }

#define MDBMLGCICJB_JGMEOJDGGGA_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x781FC0)
#define MDBMLGCICJB_JGMEOJDGGGA_MCCMNOMLMPK_OFFSET UNITYSDK_OFFSET(0x782000)
#define MDBMLGCICJB_JGMEOJDGGGA_PELKKJFMHOO_OFFSET UNITYSDK_OFFSET(0x781FD0)
#define MDBMLGCICJB_JGMEOJDGGGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DC36F0)
#define MDBMLGCICJB_JGMEOJDGGGA__CTOR_OFFSET UNITYSDK_OFFSET(0x781F20)

inline static constexpr unsigned int MDBMLGCICJB_JGMEOJDGGGA_TypeDefinitionIndex = 82890;

struct alignas(4) MDBMLGCICJB_JGMEOJDGGGA
{
	static ::UnityEngine::Color* StaticGet_PCFCNBPBBFN()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(MDBMLGCICJB_JGMEOJDGGGA_TypeDefinitionIndex)->GetStaticField(0x14B60);
	}
	// static const ::System::Single GEAGOIHCOCG; // 0x0
	// static const ::System::Int32 GEFCNKLHFCJ = 0x168; // 0x0
	::NDPNOOICEJI BHNECHNAEHE; // 0x10
	::UnityEngine::Vector3 MHLILJEPIAO; // 0x14
	::UnityEngine::Vector3 LLKMNPCAAIB; // 0x20
	::UnityEngine::Vector3 JNLFHIMJHFD; // 0x2C
	::System::Single HACCGKFLJFP; // 0x38
	::System::Single IBPLCJJHHCB; // 0x3C
	::System::Single AJINOCCPDIN; // 0x40

	::System::Void _ctor(::NDPNOOICEJI& DDOINGPKJFF, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Single GCLGPANBPLF, ::System::Single LAGCCDAOFCE, ::System::Single JMOGHKHDPCP)
	{
		return ((::System::Void(*)(::PVOID, ::NDPNOOICEJI&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JGMEOJDGGGA__CTOR_OFFSET))(this, DDOINGPKJFF, FAMHCMKDHNF, AEGJACPEOBI, KOJOGEIJCOL, GCLGPANBPLF, LAGCCDAOFCE, JMOGHKHDPCP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDBMLGCICJB_JGMEOJDGGGA__CCTOR_OFFSET))();
	}

	::System::Void DCMPOOAKAFH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JGMEOJDGGGA_DCMPOOAKAFH_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void PELKKJFMHOO(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Single ABPGFFBBDKA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JGMEOJDGGGA_PELKKJFMHOO_OFFSET))(this, BLBCOPPEGPJ, ABPGFFBBDKA);
	}

	::System::Void MCCMNOMLMPK(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MDBMLGCICJB_JGMEOJDGGGA_MCCMNOMLMPK_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA);
	}
};
