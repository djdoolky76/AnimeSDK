#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFDBENHKPOI.h"
#include "unitysdk/KELLHAJGMKE.h"
#include "unitysdk/NKOJNHOOMDL_ODAMLJNDEDD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OHHHKELCEGI;
namespace MoleMole { class SceneSoundPolygonData; }
namespace MoleMole { class SceneSoundPortalData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define NKOJNHOOMDL_CJKAAMBABPO_OFFSET UNITYSDK_OFFSET(0x15227BB0)
#define NKOJNHOOMDL_FDEMNPCPJLB_OFFSET UNITYSDK_OFFSET(0x152286B0)
#define NKOJNHOOMDL_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x15227AC0)
#define NKOJNHOOMDL_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x15227AB0)
#define NKOJNHOOMDL_GMBLHEGBPCM_OFFSET UNITYSDK_OFFSET(0x152285F0)
#define NKOJNHOOMDL_IGFJMLAOIJO_OFFSET UNITYSDK_OFFSET(0x15228310)
#define NKOJNHOOMDL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x152284D0)
#define NKOJNHOOMDL_KEJBGDJJDJC_OFFSET UNITYSDK_OFFSET(0x15227E00)
#define NKOJNHOOMDL_NACLNKBHIJN_OFFSET UNITYSDK_OFFSET(0x152288A0)
#define NKOJNHOOMDL_NCJPAAAMIIH_OFFSET UNITYSDK_OFFSET(0x15227B50)
#define NKOJNHOOMDL_NEGKHCDPMDL_OFFSET UNITYSDK_OFFSET(0x15227CF0)
#define NKOJNHOOMDL_PHGCGENOKEJ_OFFSET UNITYSDK_OFFSET(0x15228700)
#define NKOJNHOOMDL__CTOR_OFFSET UNITYSDK_OFFSET(0x15227AD0)

inline static constexpr unsigned int NKOJNHOOMDL_TypeDefinitionIndex = 66262;

class NKOJNHOOMDL : public ::System::Object
{
public:
	static ::UnityEngine::Quaternion* StaticGet_CAMPMPPJGPI()
	{
		return (::UnityEngine::Quaternion*)Il2CppClass::FromTypeDefinitionIndex(NKOJNHOOMDL_TypeDefinitionIndex)->GetStaticField(0xB900);
	}
	static ::UnityEngine::Vector3* StaticGet_OKMCNAHAFML()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(NKOJNHOOMDL_TypeDefinitionIndex)->GetStaticField(0xB910);
	}
	static ::UnityEngine::Vector3* StaticGet_HKCMHDBKINF()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(NKOJNHOOMDL_TypeDefinitionIndex)->GetStaticField(0xB91C);
	}
	// static const ::System::Int32 MJEPEMHJPFC = 0x4; // 0x0
	::MoleMole::SceneSoundPolygonData* AMBKMHPAAPH; // 0x10
	::Il2CppArray<::System::Object*>* GGECHECIANM; // 0x18
	::System::String* NEMKIJAJPDC; // 0x20
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x28
	::OHHHKELCEGI* BPHIOHBKFDE; // 0x30
	::MoleMole::SceneSoundPolygonData* PNHHIEBPKHJ; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::SceneSoundPortalData*>* ONGKDNINEMO; // 0x40
	::System::Boolean FILCLHPNPHM; // 0x48
	::System::Boolean FCNCNEIFIAF; // 0x49
	::System::Boolean LKPIOCKPFCL; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Single EKPEKCNFFEJ; // 0x4C
	::System::Single CKGCPJDBBJF; // 0x50
	::System::Int32 ANKPKCKMCCB; // 0x54
	::JFDBENHKPOI JCEFKMOAKNJ; // 0x58
	::UnityEngine::Vector3 EBNHOEPNCLO; // 0x5C
	::KELLHAJGMKE DNAJPNGGKGF; // 0x68
	::System::Single DECBIOAHCDG; // 0x6C
	::System::Int32 IAPGJIJIJKA; // 0x70
	::System::Int32 OGMNNIELOIP; // 0x74
	::NKOJNHOOMDL_ODAMLJNDEDD JCPPJAPAOLC; // 0x78
	::UnityEngine::Vector3 LOIKCEILHNJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}

	static ::System::Boolean NCJPAAAMIIH(::JFDBENHKPOI JCEFKMOAKNJ)
	{
		return ((::System::Boolean(*)(::JFDBENHKPOI))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_NCJPAAAMIIH_OFFSET))(JCEFKMOAKNJ);
	}

	::System::Void CJKAAMBABPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_CJKAAMBABPO_OFFSET))(this);
	}

	::System::Void NEGKHCDPMDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_NEGKHCDPMDL_OFFSET))(this);
	}

	::NKOJNHOOMDL_ODAMLJNDEDD KEJBGDJJDJC()
	{
		return ((::NKOJNHOOMDL_ODAMLJNDEDD(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_KEJBGDJJDJC_OFFSET))(this);
	}

	::System::Void IGFJMLAOIJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_IGFJMLAOIJO_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_KBMCCJFGBFI_OFFSET))(this);
	}

	::UnityEngine::Vector3 GMBLHEGBPCM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_GMBLHEGBPCM_OFFSET))(this);
	}

	::System::Void FDEMNPCPJLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_FDEMNPCPJLB_OFFSET))(this);
	}

	::System::Void PHGCGENOKEJ(::NKOJNHOOMDL_ODAMLJNDEDD EODBFBCGLEH)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL_ODAMLJNDEDD))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_PHGCGENOKEJ_OFFSET))(this, EODBFBCGLEH);
	}

	::System::Void NACLNKBHIJN(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NKOJNHOOMDL_NACLNKBHIJN_OFFSET))(this, FAMHCMKDHNF, KOJOGEIJCOL, AEGJACPEOBI);
	}
};
