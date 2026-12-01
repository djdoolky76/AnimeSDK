#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOMLBMIDILJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DJAGCBCNJAC;
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define BBIHDMAFLDE_DMDFIHJBOAI_OFFSET UNITYSDK_OFFSET(0x18167610)
#define BBIHDMAFLDE_EGFGICAIDIN_OFFSET UNITYSDK_OFFSET(0x18166410)
#define BBIHDMAFLDE_HNMPJGALJOF_OFFSET UNITYSDK_OFFSET(0x18166E30)
#define BBIHDMAFLDE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x181673B0)
#define BBIHDMAFLDE_MBPLAGIJFPG_OFFSET UNITYSDK_OFFSET(0x18166A30)
#define BBIHDMAFLDE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18167050)
#define BBIHDMAFLDE__CTOR_OFFSET UNITYSDK_OFFSET(0x181662F0)

inline static constexpr unsigned int BBIHDMAFLDE_TypeDefinitionIndex = 80645;

class BBIHDMAFLDE : public ::System::Object
{
public:
	::MoleMole::MonoConfigurableCollider* LDFLFCGMBPP; // 0x10
	::DJAGCBCNJAC* IAAHIHPAEKH; // 0x18
	::DJAGCBCNJAC* BJIIHKECMOH; // 0x20
	::MOMLBMIDILJ BIBOIFEAHJO; // 0x28
	::System::Boolean DIANEGOKFEF; // 0x2C
	::System::Boolean GMKNFHMIMEC; // 0x2D
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 ABOLGEAAOEP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIHDMAFLDE__CTOR_OFFSET))(this);
	}

	::System::Boolean EGFGICAIDIN(::UnityEngine::GameObject* GMMOMGHMCJI, ::MOMLBMIDILJ NKEKHKDPNKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::MOMLBMIDILJ))((::PBYTE)hIl2Cpp + BBIHDMAFLDE_EGFGICAIDIN_OFFSET))(this, GMMOMGHMCJI, NKEKHKDPNKD);
	}

	::System::Void MBPLAGIJFPG(::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + BBIHDMAFLDE_MBPLAGIJFPG_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIHDMAFLDE_OCBKAGJIFII_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* HNMPJGALJOF(::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + BBIHDMAFLDE_HNMPJGALJOF_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::MonoConfigurableCollider* ECPAKIFJBGP, ::MOMLBMIDILJ AACPMKBKLJK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoConfigurableCollider*, ::MOMLBMIDILJ))((::PBYTE)hIl2Cpp + BBIHDMAFLDE_KBMCCJFGBFI_OFFSET))(this, ECPAKIFJBGP, AACPMKBKLJK);
	}

	::System::Void DMDFIHJBOAI(::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + BBIHDMAFLDE_DMDFIHJBOAI_OFFSET))(this, AKKLNKEOECJ);
	}
};
