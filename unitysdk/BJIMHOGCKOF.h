#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGBJGBIDDPO.h"
#include "unitysdk/MoleMole/Config/DamageDecalData.h"
#include "unitysdk/MoleMole/SuperDebug_LogModule.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
class MDOPHINGCPA;
class MOKICCLPMOD;
namespace MoleMole::Battle { class BulletHoleConfigObject; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class HitWallCameraShakeConfig; }
namespace System { class Random; }

#define BJIMHOGCKOF_AIPHCBANDAH_OFFSET UNITYSDK_OFFSET(0x153E5710)
#define BJIMHOGCKOF_ANNIBEPDICN_OFFSET UNITYSDK_OFFSET(0x153E5800)
#define BJIMHOGCKOF_FJFOENMIGGF_OFFSET UNITYSDK_OFFSET(0x153E57B0)
#define BJIMHOGCKOF_GANONNPFPAA_OFFSET UNITYSDK_OFFSET(0x153E5040)
#define BJIMHOGCKOF_GGHIHOKJHOJ_OFFSET UNITYSDK_OFFSET(0x153E5340)
#define BJIMHOGCKOF_JBLIGOLIOMF_OFFSET UNITYSDK_OFFSET(0x153E55D0)
#define BJIMHOGCKOF_JNAEKJDLKFC_OFFSET UNITYSDK_OFFSET(0x153E5280)
#define BJIMHOGCKOF_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x153E4E80)
#define BJIMHOGCKOF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x153E5540)
#define BJIMHOGCKOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x153E5020)
#define BJIMHOGCKOF__CTOR_OFFSET UNITYSDK_OFFSET(0x153E4FB0)

inline static constexpr unsigned int BJIMHOGCKOF_TypeDefinitionIndex = 87216;

class BJIMHOGCKOF : public ::HGBJGBIDDPO
{
public:
	static ::System::Random** StaticGet_EHINLNPNNGA()
	{
		return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(BJIMHOGCKOF_TypeDefinitionIndex)->GetStaticField(0x3D510);
	}
	static ::MoleMole::SuperDebug_LogModule* StaticGet_DMIOKIHIBEJ()
	{
		return (::MoleMole::SuperDebug_LogModule*)Il2CppClass::FromTypeDefinitionIndex(BJIMHOGCKOF_TypeDefinitionIndex)->GetStaticField(0xEAF0);
	}
	static ::System::Single* StaticGet_GLACCELLOEE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BJIMHOGCKOF_TypeDefinitionIndex)->GetStaticField(0xEAF4);
	}
	static ::System::Single* StaticGet_MKLPFHKPGGK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BJIMHOGCKOF_TypeDefinitionIndex)->GetStaticField(0xEAF8);
	}
	::MoleMole::Battle::Entity* MKBNOGBFFMD; // 0x28
	::MDOPHINGCPA* KJJJMFDNBEM; // 0x30
	::MoleMole::Battle::BulletHoleConfigObject* PEOBELCAMHD; // 0x38
	::Il2CppArray<::UnityEngine::RaycastHit>* NJOPEGFPNBD; // 0x40
	::System::UInt32 EFLCIPOLENA; // 0x48
	::MoleMole::Config::DamageDecalData NDMGFJIJNPI; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJIMHOGCKOF__CCTOR_OFFSET))();
	}

	::System::Void KECKMKPOJCE(::MOKICCLPMOD* PEOBELCAMHD, ::MoleMole::Config::HitWallCameraShakeConfig* MPLGAMEFOOD)
	{
		return ((::System::Void(*)(::PVOID, ::MOKICCLPMOD*, ::MoleMole::Config::HitWallCameraShakeConfig*))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_KECKMKPOJCE_OFFSET))(this, PEOBELCAMHD, MPLGAMEFOOD);
	}

	::System::Void GANONNPFPAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_GANONNPFPAA_OFFSET))(this);
	}

	::System::Void JNAEKJDLKFC(::BDAAJLIICMM* JEGIMOBNEHG, ::EGPEAIGIHJJ* CODAKNPJFEI)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_JNAEKJDLKFC_OFFSET))(this, JEGIMOBNEHG, CODAKNPJFEI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void JBLIGOLIOMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_JBLIGOLIOMF_OFFSET))(this);
	}

	::System::Void AIPHCBANDAH(::MOKICCLPMOD* JHCNJMPAMGC, ::MoleMole::Config::HitWallCameraShakeConfig* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MOKICCLPMOD*, ::MoleMole::Config::HitWallCameraShakeConfig*))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_AIPHCBANDAH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GGHIHOKJHOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_GGHIHOKJHOJ_OFFSET))(this);
	}

	::System::Void FJFOENMIGGF(::MoleMole::Battle::Entity* ENLICKOKLOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_FJFOENMIGGF_OFFSET))(this, ENLICKOKLOG);
	}

	::System::Void ANNIBEPDICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_ANNIBEPDICN_OFFSET))(this);
	}
};
