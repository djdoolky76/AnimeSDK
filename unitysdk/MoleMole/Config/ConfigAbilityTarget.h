#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FODFOEKOOEC.h"
#include "unitysdk/GNGPELDICEB.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget_DOBHNDFKNLP.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget_HAHOANGLNOE.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget_JADJLPHNAOP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityFitlerGroup; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_DGKPIGODIJJ_OFFSET UNITYSDK_OFFSET(0x18C9F300)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_DKBJDEEKPEA_OFFSET UNITYSDK_OFFSET(0x18C9E540)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_DOHJMHGBCAB_OFFSET UNITYSDK_OFFSET(0x18C9F7C0)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_FKBEDEJEECO_OFFSET UNITYSDK_OFFSET(0x18C9E730)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_FPBDPBHDNNH_OFFSET UNITYSDK_OFFSET(0x18C9F230)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_GPPADACAGMF_OFFSET UNITYSDK_OFFSET(0x18C9F470)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_ICBFKCGEGIK_OFFSET UNITYSDK_OFFSET(0x18C9FD00)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_JEMFPGNNKKA_OFFSET UNITYSDK_OFFSET(0x18C9E6E0)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_LNBHHBONPLL_OFFSET UNITYSDK_OFFSET(0x18C9EE70)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MEKDEFJIHFC_OFFSET UNITYSDK_OFFSET(0x18C9FC50)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MNFNEIAGBBB_OFFSET UNITYSDK_OFFSET(0x18C9F600)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MOBJLKMOLDG_1_OFFSET UNITYSDK_OFFSET(0x18C9FDB0)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MOBJLKMOLDG_2_OFFSET UNITYSDK_OFFSET(0x18CA0080)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MOBJLKMOLDG_OFFSET UNITYSDK_OFFSET(0x18C9F950)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MPOPKCJFCAK_OFFSET UNITYSDK_OFFSET(0x18C9DA80)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_NEPIBFEBOGH_OFFSET UNITYSDK_OFFSET(0x18C9EF20)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET_OLJBFCADGMB_OFFSET UNITYSDK_OFFSET(0x18CA0390)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C9EE60)
#define MOLEMOLE_CONFIG_CONFIGABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x18C9EE50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAbilityTarget_TypeDefinitionIndex = 67698;

	class ConfigAbilityTarget : public ::System::Object
	{
	public:
		static ::MoleMole::Config::ConfigAbilityTarget_JADJLPHNAOP* StaticGet_entityFeatureTargetWrapSortComparer()
		{
			return (::MoleMole::Config::ConfigAbilityTarget_JADJLPHNAOP*)Il2CppClass::FromTypeDefinitionIndex(ConfigAbilityTarget_TypeDefinitionIndex)->GetStaticField(0x4F7B0);
		}
		static ::MoleMole::Config::ConfigAbilityTarget_DOBHNDFKNLP* StaticGet_entityFeatureTargetSortComparer()
		{
			return (::MoleMole::Config::ConfigAbilityTarget_DOBHNDFKNLP*)Il2CppClass::FromTypeDefinitionIndex(ConfigAbilityTarget_TypeDefinitionIndex)->GetStaticField(0x4F7D0);
		}
		static ::MoleMole::Config::ConfigAbilityTarget_HAHOANGLNOE* StaticGet_entitySortComparer()
		{
			return (::MoleMole::Config::ConfigAbilityTarget_HAHOANGLNOE*)Il2CppClass::FromTypeDefinitionIndex(ConfigAbilityTarget_TypeDefinitionIndex)->GetStaticField(0x4F7F0);
		}
		::MoleMole::Config::AbilityTargetting CustomTargetting; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* NodePoint; // 0x18
		::System::String* SavePoint; // 0x20
		::MoleMole::Config::ConfigEntityFitlerGroup* filterGroup; // 0x28
		::GNGPELDICEB SortingType; // 0x30
		::FODFOEKOOEC Order; // 0x34
		::System::Boolean IgnoreFilterPeerID; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET__CCTOR_OFFSET))();
		}

		::MoleMole::Battle::Entity* MPOPKCJFCAK(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MPOPKCJFCAK_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ);
		}

		::System::Boolean DKBJDEEKPEA(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity*& IKHFDFONDCE, ::UnityEngine::Vector3& DPMGKOELAAK)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_DKBJDEEKPEA_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, IKHFDFONDCE, DPMGKOELAAK);
		}

		::System::Boolean JEMFPGNNKKA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_JEMFPGNNKKA_OFFSET))(this);
		}

		::System::Boolean FKBEDEJEECO(::MoleMole::Battle::Entity* FMCGPINOEPE, ::UnityEngine::Vector3& LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_FKBEDEJEECO_OFFSET))(this, FMCGPINOEPE, LHCBBLIBCLL);
		}

		static ::System::Int32 LNBHHBONPLL(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::MoleMole::Battle::Entity* PCFDCCAFEGO, ::MoleMole::Battle::Entity* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_LNBHHBONPLL_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		static ::System::Int32 NEPIBFEBOGH(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::MoleMole::Battle::Entity* PCFDCCAFEGO, ::MoleMole::Battle::Entity* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_NEPIBFEBOGH_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		static ::System::Int32 FPBDPBHDNNH(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::GGDFJOBIIIC PCFDCCAFEGO, ::GGDFJOBIIIC MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::GGDFJOBIIIC, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_FPBDPBHDNNH_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		static ::System::Int32 GPPADACAGMF(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::GGDFJOBIIIC PCFDCCAFEGO, ::GGDFJOBIIIC MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::GGDFJOBIIIC, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_GPPADACAGMF_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		static ::System::Int32 MNFNEIAGBBB(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::MoleMole::Battle::Entity* PCFDCCAFEGO, ::MoleMole::Battle::Entity* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MNFNEIAGBBB_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		static ::System::Int32 DOHJMHGBCAB(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::GGDFJOBIIIC PCFDCCAFEGO, ::GGDFJOBIIIC MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::GGDFJOBIIIC, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_DOHJMHGBCAB_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void MOBJLKMOLDG(::UnityEngine::Vector3 IEELIABIJHE, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* IGIMENAAABB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MOBJLKMOLDG_OFFSET))(this, IEELIABIJHE, IGIMENAAABB);
		}

		static ::System::Int32 MEKDEFJIHFC(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::CNCEDJHGFGO* PCFDCCAFEGO, ::CNCEDJHGFGO* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::CNCEDJHGFGO*, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MEKDEFJIHFC_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		static ::System::Int32 ICBFKCGEGIK(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::CNCEDJHGFGO* PCFDCCAFEGO, ::CNCEDJHGFGO* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::CNCEDJHGFGO*, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_ICBFKCGEGIK_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		static ::System::Int32 DGKPIGODIJJ(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::CNCEDJHGFGO* PCFDCCAFEGO, ::CNCEDJHGFGO* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::CNCEDJHGFGO*, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_DGKPIGODIJJ_OFFSET))(GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void MOBJLKMOLDG_1(::UnityEngine::Vector3 IEELIABIJHE, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* IGIMENAAABB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MOBJLKMOLDG_1_OFFSET))(this, IEELIABIJHE, IGIMENAAABB);
		}

		::System::Void MOBJLKMOLDG_2(::UnityEngine::Vector3 IEELIABIJHE, ::System::Collections::Generic::List_1<::GGDFJOBIIIC>* IGIMENAAABB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::GGDFJOBIIIC>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_MOBJLKMOLDG_2_OFFSET))(this, IEELIABIJHE, IGIMENAAABB);
		}

		::System::Int32 OLJBFCADGMB(::UnityEngine::Vector3 GIKMFNIBIMG, ::MoleMole::Config::ConfigAbilityTarget* HBJOMBHDEDL, ::CNCEDJHGFGO* PCFDCCAFEGO, ::CNCEDJHGFGO* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::Config::ConfigAbilityTarget*, ::CNCEDJHGFGO*, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGABILITYTARGET_OLJBFCADGMB_OFFSET))(this, GIKMFNIBIMG, HBJOMBHDEDL, PCFDCCAFEGO, MDIDIAOPKEI);
		}
	};
}
