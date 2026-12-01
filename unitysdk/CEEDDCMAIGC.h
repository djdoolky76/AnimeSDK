#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPLAAAHPODL.h"
#include "unitysdk/MoleMole/AIMoveTargetType.h"
#include "unitysdk/MoleMole/BaseMove_AIMoveTargetState.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class MKPBONFLAJL;
class NPMDJLIFFLE;
namespace System { class String; }

#define CEEDDCMAIGC_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x1836DC50)
#define CEEDDCMAIGC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1836D9E0)
#define CEEDDCMAIGC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1836D330)
#define CEEDDCMAIGC_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1836D2D0)
#define CEEDDCMAIGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1836D9C0)

inline static constexpr unsigned int CEEDDCMAIGC_TypeDefinitionIndex = 82671;

class CEEDDCMAIGC : public ::DPLAAAHPODL
{
public:
	::System::String* DLHPJBACBMF; // 0x28
	::NPMDJLIFFLE* INHJOMNBAEF; // 0x30
	::DKDEPLEBEDP* AAPBCFDHLJO; // 0x38
	::MKPBONFLAJL* JKCJBIGNIMB; // 0x40
	::BCELJLLOAFK* KFHBLOFJJML; // 0x48
	::MoleMole::BaseMove_AIMoveTargetState IFOKAJMFECP; // 0x50
	::MoleMole::AIMoveTargetType EDLHIBBHHIK; // 0x54
	::System::Single MPMEDMPMFBA; // 0x58
	::System::Single JLGCEIEBFLB; // 0x5C
	::System::Single IHGCLBHHANP; // 0x60
	::System::Single MLGKGJFLGPI; // 0x64
	::System::Single EMBMKCNNIFH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEDDCMAIGC__CTOR_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEDDCMAIGC_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEDDCMAIGC_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::BCELJLLOAFK* DDOLAPJDGPB, ::MKPBONFLAJL* MIJDJBALKBM, ::DKDEPLEBEDP* ELOAPDIMMPP, ::NPMDJLIFFLE* LOJHPNADACG)
	{
		return ((::System::Void(*)(::PVOID, ::BCELJLLOAFK*, ::MKPBONFLAJL*, ::DKDEPLEBEDP*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + CEEDDCMAIGC_KBMCCJFGBFI_OFFSET))(this, DDOLAPJDGPB, MIJDJBALKBM, ELOAPDIMMPP, LOJHPNADACG);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEDDCMAIGC_FNKCHFGNBFD_OFFSET))(this);
	}
};
