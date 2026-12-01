#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Tuple_2.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class HCEDLFBGCFN;
namespace MoleMole { class UIStorePageNPCConfig; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define NKFHGGJEAOH_AOHPJFGNHHB_OFFSET UNITYSDK_OFFSET(0x14FFF560)
#define NKFHGGJEAOH_CBKDNEJKFEO_OFFSET UNITYSDK_OFFSET(0x14FFFF90)
#define NKFHGGJEAOH_CGEJGJMFJCD_OFFSET UNITYSDK_OFFSET(0x1DB35040)
#define NKFHGGJEAOH_DJKDIJPDPGE_OFFSET UNITYSDK_OFFSET(0x1DB34ED0)
#define NKFHGGJEAOH_EDAAIJEINLB_OFFSET UNITYSDK_OFFSET(0x14FFF850)
#define NKFHGGJEAOH_EODDJDDAGLI_OFFSET UNITYSDK_OFFSET(0x1DB34FE0)
#define NKFHGGJEAOH_GEEEPKNPFFF_OFFSET UNITYSDK_OFFSET(0x1DB34510)
#define NKFHGGJEAOH_GHPJICCDMJL_OFFSET UNITYSDK_OFFSET(0x1DB34660)
#define NKFHGGJEAOH_GNLDJCOIADN_OFFSET UNITYSDK_OFFSET(0x1DB34830)
#define NKFHGGJEAOH_HCBLDMEPLAN_OFFSET UNITYSDK_OFFSET(0x1DB34890)
#define NKFHGGJEAOH_JDEKNIFMNNJ_OFFSET UNITYSDK_OFFSET(0x1DB34F90)
#define NKFHGGJEAOH_KKMEKDAGNFF_OFFSET UNITYSDK_OFFSET(0x1DB34F20)
#define NKFHGGJEAOH_NOKHNGGBPLK_OFFSET UNITYSDK_OFFSET(0x14FFF670)
#define NKFHGGJEAOH__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFF4C0)

inline static constexpr unsigned int NKFHGGJEAOH_TypeDefinitionIndex = 64821;

class NKFHGGJEAOH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ILKGLIOEKJE; // 0x10
	::UnityEngine::GameObject* PPHNCLBPGPP; // 0x18
	::HCEDLFBGCFN* OBDLHGEJCNG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>* ENDDLKAGPDB; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::UIStorePageNPCConfig*>* HHCJAMCEAIB; // 0x30
	::System::Action_2<::System::Int32, ::MoleMole::EntityHandle>* KNDFLMMJNDJ; // 0x38
	::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::String*, ::UnityEngine::GameObject*>>* PNMPCMMKKOE; // 0x40
	::System::String* AECECKANHEK; // 0x48
	::System::Collections::Generic::List_1<::System::UInt32>* IGFBFBIHAOG; // 0x50

	::System::Void _ctor(::HCEDLFBGCFN* GPONBGNPLOM, ::System::Action_2<::System::Int32, ::MoleMole::EntityHandle>* EJLBMJPEGHM)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*, ::System::Action_2<::System::Int32, ::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + NKFHGGJEAOH__CTOR_OFFSET))(this, GPONBGNPLOM, EJLBMJPEGHM);
	}

	::System::Void AOHPJFGNHHB(::System::String* PNMFOKAHPHG, ::MoleMole::UIStorePageNPCConfig* JPAEJOIOMMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::UIStorePageNPCConfig*))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_AOHPJFGNHHB_OFFSET))(this, PNMFOKAHPHG, JPAEJOIOMMK);
	}

	::UnityEngine::Animator* NOKHNGGBPLK()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_NOKHNGGBPLK_OFFSET))(this);
	}

	::System::Void EDAAIJEINLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_EDAAIJEINLB_OFFSET))(this);
	}

	::System::Void CBKDNEJKFEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_CBKDNEJKFEO_OFFSET))(this);
	}

	::System::Void GEEEPKNPFFF(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_GEEEPKNPFFF_OFFSET))(this, HFNJIODCBFM);
	}

	::MoleMole::Battle::Entity* GHPJICCDMJL(::UnityEngine::GameObject* DKFBONNHPPO, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::Int32 POEGBGEFHLK, ::System::Single NHMAGAIEOOO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Config::EntityType, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_GHPJICCDMJL_OFFSET))(this, DKFBONNHPPO, GIFOCLMAOPI, POEGBGEFHLK, NHMAGAIEOOO);
	}

	::System::Void GNLDJCOIADN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_GNLDJCOIADN_OFFSET))(this);
	}

	::System::Void HCBLDMEPLAN(::MoleMole::UIStorePageNPCConfig* FGBPLKAJLNI, ::UnityEngine::GameObject* HFPALBLPPOO, ::System::Int32 GNOIGEIIIEC, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIStorePageNPCConfig*, ::UnityEngine::GameObject*, ::System::Int32, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_HCBLDMEPLAN_OFFSET))(this, FGBPLKAJLNI, HFPALBLPPOO, GNOIGEIIIEC, BKPCDAMPGJF);
	}

	::System::Void DJKDIJPDPGE(::HCEDLFBGCFN* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::HCEDLFBGCFN*))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_DJKDIJPDPGE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void KKMEKDAGNFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_KKMEKDAGNFF_OFFSET))(this);
	}

	::System::Void JDEKNIFMNNJ(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_JDEKNIFMNNJ_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void EODDJDDAGLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_EODDJDDAGLI_OFFSET))(this);
	}

	::UnityEngine::GameObject* CGEJGJMFJCD(::System::Int32 IGDADEKCFMG)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKFHGGJEAOH_CGEJGJMFJCD_OFFSET))(this, IGDADEKCFMG);
	}
};
