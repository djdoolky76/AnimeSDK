#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Bounds.h"

class MOCIFGABPCK;
namespace MoleMole { class MonoEntityColliderManager; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define MAGJPKBNEIL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x11D607D0)
#define MAGJPKBNEIL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x11D5FE40)
#define MAGJPKBNEIL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x11D60860)
#define MAGJPKBNEIL_JFJNJDJJHKF_OFFSET UNITYSDK_OFFSET(0x11D60500)
#define MAGJPKBNEIL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x11D5F4E0)
#define MAGJPKBNEIL_PFCAGNENBKE_OFFSET UNITYSDK_OFFSET(0x11D5FC70)
#define MAGJPKBNEIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x11D5FE90)
#define MAGJPKBNEIL__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5FF10)

inline static constexpr unsigned int MAGJPKBNEIL_TypeDefinitionIndex = 78997;

class MAGJPKBNEIL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x3F; // 0x0
	::UnityEngine::Collider* OKIDOHCOIAD; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>*>* AOGGDOOMFCO; // 0x50
	::MoleMole::MonoEntityColliderManager* LGNMLNOCPOA; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MOCIFGABPCK*>* GGFDMIBJJPN; // 0x60
	::System::Action_3<::MoleMole::Battle::Entity*, ::UnityEngine::Collider*, ::System::Boolean>* DCHPKGPBAFC; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* KADIOCGPIGM; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Collider*>* IFFBOLJKGGN; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MOCIFGABPCK*>* FANIMHCJCBP; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DGNIBAEPKDB; // 0x88
	::UnityEngine::Collider* BDGDECMOEKC; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JDKBIGAGDAL; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* DDEMNMMMOCN; // 0xA0
	::System::Collections::Generic::List_1<::System::String*>* JEJHOJIAPNM; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::String*>*>*>* FHFCIJINDID; // 0xB0
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* PKOBDGMHBEF; // 0xB8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Bounds>* FJCMNDMKPBL; // 0xC0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* ADKBKODBOPD; // 0xC8
	::System::Int32 KNNFLJNICBJ; // 0xD0
	::System::Boolean CGCKOBBNBOK; // 0xD4
	::System::Boolean MENDFECGNOM; // 0xD5

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAGJPKBNEIL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGJPKBNEIL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGJPKBNEIL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGJPKBNEIL_GETCLASSID_OFFSET))(this);
	}

	::System::Void JFJNJDJJHKF(::System::String* BCFIPNOLEFK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MAGJPKBNEIL_JFJNJDJJHKF_OFFSET))(this, BCFIPNOLEFK, GKLLGGAELNG);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGJPKBNEIL_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::MAGJPKBNEIL* GNKOMIEMKDG()
	{
		return ((::MAGJPKBNEIL*(*)())((::PBYTE)hIl2Cpp + MAGJPKBNEIL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void PFCAGNENBKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGJPKBNEIL_PFCAGNENBKE_OFFSET))(this);
	}
};
