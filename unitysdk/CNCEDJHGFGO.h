#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNLOJFFAMGC.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class ConfigFeatureTarget; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace UnityEngine { class Transform; }

#define CNCEDJHGFGO_ABNJBIKMMEG_OFFSET UNITYSDK_OFFSET(0x18392BA0)
#define CNCEDJHGFGO_BPMMJJKCNBO_OFFSET UNITYSDK_OFFSET(0x18393970)
#define CNCEDJHGFGO_CKBHOIBAONJ_OFFSET UNITYSDK_OFFSET(0x18393170)
#define CNCEDJHGFGO_FGFIFHDPIDG_OFFSET UNITYSDK_OFFSET(0x183936C0)
#define CNCEDJHGFGO_HNPFEAICGNP_OFFSET UNITYSDK_OFFSET(0x18392CA0)
#define CNCEDJHGFGO_IJJFBIMIPBJ_OFFSET UNITYSDK_OFFSET(0x183932D0)
#define CNCEDJHGFGO_JCNNMGNKLBK_OFFSET UNITYSDK_OFFSET(0x183932C0)
#define CNCEDJHGFGO_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x183936D0)
#define CNCEDJHGFGO_JMCAJEAPEMB_OFFSET UNITYSDK_OFFSET(0x18393980)
#define CNCEDJHGFGO_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x18392330)
#define CNCEDJHGFGO_MAJLCKAILDB_OFFSET UNITYSDK_OFFSET(0x18392F30)
#define CNCEDJHGFGO_MBKPKDLDJAJ_OFFSET UNITYSDK_OFFSET(0x18392A20)
#define CNCEDJHGFGO_NKCJKMBEJFH_OFFSET UNITYSDK_OFFSET(0x18393180)
#define CNCEDJHGFGO_NMEIOBJLHGH_OFFSET UNITYSDK_OFFSET(0x18392B90)
#define CNCEDJHGFGO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18392A60)
#define CNCEDJHGFGO_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x18392870)
#define CNCEDJHGFGO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18392B10)
#define CNCEDJHGFGO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18391F10)
#define CNCEDJHGFGO__CTOR_OFFSET UNITYSDK_OFFSET(0x18391E80)

inline static constexpr unsigned int CNCEDJHGFGO_TypeDefinitionIndex = 95670;

class CNCEDJHGFGO : public ::System::Object
{
public:
	static ::MoleMole::GameplayTag* StaticGet_NGNDJPNEDIM()
	{
		return (::MoleMole::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(CNCEDJHGFGO_TypeDefinitionIndex)->GetStaticField(0x4A800);
	}
	static ::MoleMole::ConfigFeatureTarget** StaticGet_HBCHANFOCPG()
	{
		return (::MoleMole::ConfigFeatureTarget**)Il2CppClass::FromTypeDefinitionIndex(CNCEDJHGFGO_TypeDefinitionIndex)->GetStaticField(0x4A810);
	}
	::MoleMole::ConfigFeatureTarget* BPIBCGGFKGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::HNLOJFFAMGC, ::System::String*>* IGKPJGFGKMM; // 0x18
	::UnityEngine::Transform* IHLDAGIKMKN; // 0x20
	::System::Collections::Generic::LinkedList_1<::System::ValueTuple_2<::System::String*, ::System::Boolean>>* LPKLAKPGFBO; // 0x28
	::MoleMole::Battle::Entity* _DAOLCFPNIIA_k__BackingField; // 0x30
	::System::Boolean HBPKLKCFHLC; // 0x38
	::System::Boolean KBLPNFMFLHC; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::MoleMole::ConfigFeatureTarget* HBJOMBHDEDL, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Transform* OCNGAIIPBNK, ::System::Boolean DFMMOBBCIIA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigFeatureTarget*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + CNCEDJHGFGO__CTOR_1_OFFSET))(this, HBJOMBHDEDL, GKLLGGAELNG, OCNGAIIPBNK, DFMMOBBCIIA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNCEDJHGFGO__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Void MBKPKDLDJAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_MBKPKDLDJAJ_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_OCBKAGJIFII_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* NMEIOBJLHGH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_NMEIOBJLHGH_OFFSET))(this);
	}

	::System::Void ABNJBIKMMEG(::System::String* GDNBCIDDGGF, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_ABNJBIKMMEG_OFFSET))(this, GDNBCIDDGGF, HNKPIJBBEMN);
	}

	::System::Void MAJLCKAILDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_MAJLCKAILDB_OFFSET))(this);
	}

	::System::Boolean CKBHOIBAONJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_CKBHOIBAONJ_OFFSET))(this);
	}

	::System::Boolean NKCJKMBEJFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_NKCJKMBEJFH_OFFSET))(this);
	}

	::System::Void HNPFEAICGNP(::System::String* GDNBCIDDGGF, ::System::Boolean MNPGCFOIKDH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_HNPFEAICGNP_OFFSET))(this, GDNBCIDDGGF, MNPGCFOIKDH);
	}

	::System::Boolean JCNNMGNKLBK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_JCNNMGNKLBK_OFFSET))(this);
	}

	::UnityEngine::Transform* IJJFBIMIPBJ()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_IJJFBIMIPBJ_OFFSET))(this);
	}

	::System::Collections::Generic::LinkedList_1<::System::ValueTuple_2<::System::String*, ::System::Boolean>>* FGFIFHDPIDG()
	{
		return ((::System::Collections::Generic::LinkedList_1<::System::ValueTuple_2<::System::String*, ::System::Boolean>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_FGFIFHDPIDG_OFFSET))(this);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_JJCHOBDAPPK_OFFSET))(this);
	}

	::System::Void BPMMJJKCNBO(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_BPMMJJKCNBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JMCAJEAPEMB(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 EMPNKBHMNMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CNCEDJHGFGO_JMCAJEAPEMB_OFFSET))(this, FAMHCMKDHNF, EMPNKBHMNMH);
	}
};
