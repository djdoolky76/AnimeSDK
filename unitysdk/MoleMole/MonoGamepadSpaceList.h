#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadCustomList.h"
#include "unitysdk/MoleMole/MonoGamepadSpaceList_OMABGLBAANN.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/MonoGamepadBaseList_NNLEBENHLKI.h"

namespace MoleMole { class MonoGamepadSpaceTarget; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONOGAMEPADSPACELIST_BCEDGOBOEAA_OFFSET UNITYSDK_OFFSET(0x1513E4C0)
#define MOLEMOLE_MONOGAMEPADSPACELIST_HBKCADKHDAF_OFFSET UNITYSDK_OFFSET(0x1513B670)
#define MOLEMOLE_MONOGAMEPADSPACELIST_HPGAADKIDPF_OFFSET UNITYSDK_OFFSET(0x1513E1B0)
#define MOLEMOLE_MONOGAMEPADSPACELIST_IOJCALDEKJF_OFFSET UNITYSDK_OFFSET(0x1513DB00)
#define MOLEMOLE_MONOGAMEPADSPACELIST_IPADMDHIMKB_OFFSET UNITYSDK_OFFSET(0x1513BC10)
#define MOLEMOLE_MONOGAMEPADSPACELIST_JDBJLFNALKB_OFFSET UNITYSDK_OFFSET(0x1513E380)
#define MOLEMOLE_MONOGAMEPADSPACELIST_JDJFHNDPNIL_OFFSET UNITYSDK_OFFSET(0x1513C3E0)
#define MOLEMOLE_MONOGAMEPADSPACELIST_LBCGLIHCCCG_OFFSET UNITYSDK_OFFSET(0x1513C2C0)
#define MOLEMOLE_MONOGAMEPADSPACELIST_LELDPCFNJAC_OFFSET UNITYSDK_OFFSET(0x1513DC70)
#define MOLEMOLE_MONOGAMEPADSPACELIST_LFIMHODFBFJ_OFFSET UNITYSDK_OFFSET(0x1513DA70)
#define MOLEMOLE_MONOGAMEPADSPACELIST_LGJKPAGPMLN_OFFSET UNITYSDK_OFFSET(0x1513C6B0)
#define MOLEMOLE_MONOGAMEPADSPACELIST_LKNFFNFAEON_OFFSET UNITYSDK_OFFSET(0x1513E650)
#define MOLEMOLE_MONOGAMEPADSPACELIST_NBMNMHOLJDF_OFFSET UNITYSDK_OFFSET(0x1513E620)
#define MOLEMOLE_MONOGAMEPADSPACELIST_PDHEGANGOKL_OFFSET UNITYSDK_OFFSET(0x1513BAF0)
#define MOLEMOLE_MONOGAMEPADSPACELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x1513D980)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadSpaceList_TypeDefinitionIndex = 84913;

	class MonoGamepadSpaceList : public ::MoleMole::MonoGamepadCustomList
	{
	public:
		::System::Int32 CheckOffect; // 0x200
		::System::Single ForwardWeightValue; // 0x204
		::System::Single PreferWeightValue; // 0x208
		::System::Boolean SkipIgnoreItem; // 0x20C
		::System::Boolean PreferLastSelect; // 0x20D
		::System::Byte _padding0[0x2];
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::MoleMole::MonoGamepadSpaceTarget*>* KKHCCEMNCAC; // 0x210
		::System::Boolean IHFKIIGHJFB; // 0x218
		::System::Boolean AJEAAPJEHBE; // 0x219
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 EBIEGLHJPIA; // 0x21C
		::UnityEngine::Vector2 AMMDMHGKIOO; // 0x224
		::UnityEngine::Vector2 NPDHIFAJHKM; // 0x22C
		::UnityEngine::Vector2 EJGOMJGBDAD; // 0x234

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST__CTOR_OFFSET))(this);
		}

		::System::Void HBKCADKHDAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_HBKCADKHDAF_OFFSET))(this);
		}

		::System::Boolean PDHEGANGOKL(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_PDHEGANGOKL_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Int32 IPADMDHIMKB(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Vector2 KHMLLHLGJBD, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI JPLPLNFGMDG, ::System::Boolean DMHDLOPOAJI)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_IPADMDHIMKB_OFFSET))(this, BIOCAHKFBAA, KHMLLHLGJBD, JPLPLNFGMDG, DMHDLOPOAJI);
		}

		::System::Void LFIMHODFBFJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_LFIMHODFBFJ_OFFSET))(this);
		}

		::System::Single IOJCALDEKJF(::UnityEngine::RectTransform* KNIJMGMHKNA, ::UnityEngine::RectTransform* GPMPDIGCOMM, ::System::Boolean OOJOBCDHJPO, ::System::Boolean KOLINGEKGAD)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_IOJCALDEKJF_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, OOJOBCDHJPO, KOLINGEKGAD);
		}

		::System::Single JDBJLFNALKB(::UnityEngine::RectTransform* PCFDCCAFEGO, ::UnityEngine::RectTransform* MDIDIAOPKEI, ::System::Boolean EMNBJEKFIPH)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_JDBJLFNALKB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, EMNBJEKFIPH);
		}

		::System::Single BCEDGOBOEAA(::UnityEngine::RectTransform* KNIJMGMHKNA, ::UnityEngine::RectTransform* GPMPDIGCOMM, ::System::Boolean DDOJJJNIFAB, ::System::Boolean KOLINGEKGAD)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_BCEDGOBOEAA_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, DDOJJJNIFAB, KOLINGEKGAD);
		}

		::UnityEngine::Vector2 LELDPCFNJAC(::UnityEngine::RectTransform* BFFBGAGACJL, ::MoleMole::MonoGamepadSpaceList_OMABGLBAANN EDLHIBBHHIK)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*, ::MoleMole::MonoGamepadSpaceList_OMABGLBAANN))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_LELDPCFNJAC_OFFSET))(this, BFFBGAGACJL, EDLHIBBHHIK);
		}

		::System::Boolean NBMNMHOLJDF(::MoleMole::InputActionEvent JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_NBMNMHOLJDF_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Int32 LGJKPAGPMLN(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CDPIOLOOCDI, ::System::Int32 OLKDJEPPEEG, ::UnityEngine::Vector2 JDCIMGLKAKM, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI JPLPLNFGMDG, ::System::Boolean DMHDLOPOAJI)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::System::Int32, ::UnityEngine::Vector2, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_LGJKPAGPMLN_OFFSET))(this, CDPIOLOOCDI, OLKDJEPPEEG, JDCIMGLKAKM, JPLPLNFGMDG, DMHDLOPOAJI);
		}

		::System::Single HPGAADKIDPF(::UnityEngine::RectTransform* KNIJMGMHKNA, ::UnityEngine::RectTransform* GPMPDIGCOMM, ::System::Boolean EBFLGKKOFOF)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_HPGAADKIDPF_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, EBFLGKKOFOF);
		}

		::System::Void JDJFHNDPNIL(::MoleMole::InputLogicEventType KMEEPADJDBF, ::UnityEngine::GameObject* BGCBNBFDPMP, ::UnityEngine::GameObject* NOCGNKLAFMA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_JDJFHNDPNIL_OFFSET))(this, KMEEPADJDBF, BGCBNBFDPMP, NOCGNKLAFMA);
		}

		::MoleMole::InputLogicEventType LBCGLIHCCCG(::UnityEngine::Vector2 DLKFGBDLMKG)
		{
			return ((::MoleMole::InputLogicEventType(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_LBCGLIHCCCG_OFFSET))(this, DLKFGBDLMKG);
		}

		::System::Int32 LKNFFNFAEON(::System::Int32 JHCNJMPAMGC, ::UnityEngine::Vector2 HKHKMBJKEBI, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI JCDFFNBNOJL, ::System::Boolean KCKPGINALFP)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2, ::MoleMole::MonoGamepadBaseList_NNLEBENHLKI, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADSPACELIST_LKNFFNFAEON_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
		}
	};
}
