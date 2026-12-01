#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBLLCMOLEED.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_ButtonType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_PanelType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_PositionType.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_SceneType.h"
#include "unitysdk/HKFIDGEIMAA_GNNGHCMKDGO.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class ConfigUICommon_Input; }
namespace MoleMole { class ConfigUICommon_Input_ReverseSwitchLayoutPreset; }
namespace MoleMole { class UIButtonPosHandler; }
namespace MoleMole { class UIButtonSizeHandler; }
namespace MoleMole { class UserLocalDataItem_MobileButtonSceneLayout; }
namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPanel; }
namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPosition; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define HKFIDGEIMAA_AMAENHHCPKB_OFFSET UNITYSDK_OFFSET(0x1305A850)
#define HKFIDGEIMAA_ANKAJGJNMHB_OFFSET UNITYSDK_OFFSET(0x13054790)
#define HKFIDGEIMAA_BBOKJMIHODD_OFFSET UNITYSDK_OFFSET(0x130559F0)
#define HKFIDGEIMAA_BCCMDHMGDFK_OFFSET UNITYSDK_OFFSET(0x13057200)
#define HKFIDGEIMAA_BDEKFKDJLIG_OFFSET UNITYSDK_OFFSET(0x13057ED0)
#define HKFIDGEIMAA_BKMGADBKPLE_OFFSET UNITYSDK_OFFSET(0x1305B3F0)
#define HKFIDGEIMAA_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x13053A70)
#define HKFIDGEIMAA_EGKAKBAPOND_OFFSET UNITYSDK_OFFSET(0x1305A230)
#define HKFIDGEIMAA_EHCBOJIKNBM_OFFSET UNITYSDK_OFFSET(0x1305A570)
#define HKFIDGEIMAA_FFGIFGBDGPP_OFFSET UNITYSDK_OFFSET(0x13059E80)
#define HKFIDGEIMAA_FODEFAKOIIC_1_OFFSET UNITYSDK_OFFSET(0x130597E0)
#define HKFIDGEIMAA_FODEFAKOIIC_OFFSET UNITYSDK_OFFSET(0x130591F0)
#define HKFIDGEIMAA_GHGKCFEDFEP_OFFSET UNITYSDK_OFFSET(0x13053DD0)
#define HKFIDGEIMAA_GOMHNIOEONA_1_OFFSET UNITYSDK_OFFSET(0x130545C0)
#define HKFIDGEIMAA_GOMHNIOEONA_OFFSET UNITYSDK_OFFSET(0x13053FE0)
#define HKFIDGEIMAA_HGFKMKGMILE_OFFSET UNITYSDK_OFFSET(0x13056C60)
#define HKFIDGEIMAA_IHNINOKIAOJ_OFFSET UNITYSDK_OFFSET(0x1305AD70)
#define HKFIDGEIMAA_JGLBDAAIJHB_OFFSET UNITYSDK_OFFSET(0x1305AB40)
#define HKFIDGEIMAA_KBPCNHCDBEI_OFFSET UNITYSDK_OFFSET(0x13056AD0)
#define HKFIDGEIMAA_KIOJFBGKAAF_OFFSET UNITYSDK_OFFSET(0x13053F90)
#define HKFIDGEIMAA_MDICKADIMAN_1_OFFSET UNITYSDK_OFFSET(0x1305B360)
#define HKFIDGEIMAA_MDICKADIMAN_OFFSET UNITYSDK_OFFSET(0x13056890)
#define HKFIDGEIMAA_MKFOHKOEMHK_OFFSET UNITYSDK_OFFSET(0x1305A020)
#define HKFIDGEIMAA_NHPMMIOIEGJ_OFFSET UNITYSDK_OFFSET(0x1305A690)
#define HKFIDGEIMAA_NJDEBPFIEJC_OFFSET UNITYSDK_OFFSET(0x13057250)
#define HKFIDGEIMAA_OEDOOKMIEHE_OFFSET UNITYSDK_OFFSET(0x1305AAB0)
#define HKFIDGEIMAA_OINCEHFNBDE_OFFSET UNITYSDK_OFFSET(0x13056610)
#define HKFIDGEIMAA_OLDAGKEFIBO_OFFSET UNITYSDK_OFFSET(0x13057370)
#define HKFIDGEIMAA_ONLCJGGNOHJ_OFFSET UNITYSDK_OFFSET(0x13054FD0)
#define HKFIDGEIMAA_OPNOAKAFDCB_OFFSET UNITYSDK_OFFSET(0x130578B0)
#define HKFIDGEIMAA_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x13053900)
#define HKFIDGEIMAA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13053C70)
#define HKFIDGEIMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x13053BE0)

inline static constexpr unsigned int HKFIDGEIMAA_TypeDefinitionIndex = 71369;

class HKFIDGEIMAA
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_GHLLOKIPNGO()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HKFIDGEIMAA_TypeDefinitionIndex)->GetStaticField(0x3AB20);
	}
	static ::Il2CppArray<::System::Object*>** StaticGet_IFDLFDGHFEN()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HKFIDGEIMAA_TypeDefinitionIndex)->GetStaticField(0x3AB28);
	}
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::GameObject*>* CGJABKGAIKF; // 0x10
	::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* JBBPMAGLEDP; // 0x18
	::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* BKPCCKIKJFO; // 0x20
	::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* HDAHBMJEMOM; // 0x28
	::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* FHKANJOJAID; // 0x30
	::System::Boolean DNGLEAKIMEF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFIDGEIMAA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKFIDGEIMAA__CCTOR_OFFSET))();
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* GHGKCFEDFEP(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
	{
		return ((::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_GHGKCFEDFEP_OFFSET))(this, ANJNMCHFCPG);
	}

	::System::Void GOMHNIOEONA(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_GOMHNIOEONA_OFFSET))(this, ANJNMCHFCPG);
	}

	::System::Boolean ANKAJGJNMHB(::MBLLCMOLEED KPPAMKKGEAA, ::MBLLCMOLEED MPGPODDGBEL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MBLLCMOLEED, ::MBLLCMOLEED))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_ANKAJGJNMHB_OFFSET))(this, KPPAMKKGEAA, MPGPODDGBEL);
	}

	::System::Void OINCEHFNBDE(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_OINCEHFNBDE_OFFSET))(this, ANJNMCHFCPG);
	}

	static ::System::Void KBPCNHCDBEI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKFIDGEIMAA_KBPCNHCDBEI_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* ONLCJGGNOHJ(::MoleMole::ConfigUICommon_Input* DNDEDPBHDOD, ::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::MoleMole::ConfigUICommon_Input*, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_ONLCJGGNOHJ_OFFSET))(DNDEDPBHDOD, ANJNMCHFCPG);
	}

	static ::System::Void HGFKMKGMILE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKFIDGEIMAA_HGFKMKGMILE_OFFSET))();
	}

	static ::System::Boolean BCCMDHMGDFK(::MoleMole::ConfigUICommon_Input_PositionType CLFNLDDENML)
	{
		return ((::System::Boolean(*)(::MoleMole::ConfigUICommon_Input_PositionType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_BCCMDHMGDFK_OFFSET))(CLFNLDDENML);
	}

	static ::System::Void BBOKJMIHODD(::MoleMole::UserLocalDataItem_MobileButtonSceneLayout* HHKMJAOEKMJ, ::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* FJIAAOOHCEM, ::MoleMole::ConfigUICommon_Input* DNDEDPBHDOD, ::MoleMole::ConfigUICommon_Input_SceneType FILFPALLIKL, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* HGJOCPMMKNC, ::System::Boolean OJHFAALNGAI)
	{
		return ((::System::Void(*)(::MoleMole::UserLocalDataItem_MobileButtonSceneLayout*, ::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*, ::MoleMole::ConfigUICommon_Input*, ::MoleMole::ConfigUICommon_Input_SceneType, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_BBOKJMIHODD_OFFSET))(HHKMJAOEKMJ, FJIAAOOHCEM, DNDEDPBHDOD, FILFPALLIKL, HGJOCPMMKNC, OJHFAALNGAI);
	}

	static ::System::Boolean KIOJFBGKAAF(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
	{
		return ((::System::Boolean(*)(::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_KIOJFBGKAAF_OFFSET))(ANJNMCHFCPG);
	}

	::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* NJDEBPFIEJC()
	{
		return ((::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_NJDEBPFIEJC_OFFSET))(this);
	}

	static ::System::Void OLDAGKEFIBO(::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* NPNOJKADOMP, ::Il2CppArray<::System::Object*>* JFCGKKJBGNO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_OLDAGKEFIBO_OFFSET))(NPNOJKADOMP, JFCGKKJBGNO);
	}

	::System::Void OPNOAKAFDCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_OPNOAKAFDCB_OFFSET))(this);
	}

	static ::System::Boolean BDEKFKDJLIG(::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* NPNOJKADOMP, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* EAFGGCOGCKF, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* NAJEEEAOMPP, ::System::Boolean& OOPFFKKOJHA)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*, ::System::Boolean&))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_BDEKFKDJLIG_OFFSET))(NPNOJKADOMP, EAFGGCOGCKF, NAJEEEAOMPP, OOPFFKKOJHA);
	}

	::System::Void FODEFAKOIIC(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_FODEFAKOIIC_OFFSET))(this, ANJNMCHFCPG);
	}

	::System::Void FFGIFGBDGPP(::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* PGGEGIOPIDM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_FFGIFGBDGPP_OFFSET))(this, PGGEGIOPIDM);
	}

	::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* MDICKADIMAN(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG, ::MoleMole::ConfigUICommon_Input_ButtonType JGJDPGGLEJG)
	{
		return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType, ::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_MDICKADIMAN_OFFSET))(this, ANJNMCHFCPG, JGJDPGGLEJG);
	}

	::System::ValueTuple_2<::MoleMole::UIButtonPosHandler*, ::MoleMole::UIButtonSizeHandler*> MKFOHKOEMHK(::HKFIDGEIMAA_GNNGHCMKDGO ALAOMLGIIFO)
	{
		return ((::System::ValueTuple_2<::MoleMole::UIButtonPosHandler*, ::MoleMole::UIButtonSizeHandler*>(*)(::PVOID, ::HKFIDGEIMAA_GNNGHCMKDGO))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_MKFOHKOEMHK_OFFSET))(this, ALAOMLGIIFO);
	}

	static ::MoleMole::ConfigUICommon_Input_SceneType EGKAKBAPOND()
	{
		return ((::MoleMole::ConfigUICommon_Input_SceneType(*)())((::PBYTE)hIl2Cpp + HKFIDGEIMAA_EGKAKBAPOND_OFFSET))();
	}

	::System::Void FODEFAKOIIC_1(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG, ::MoleMole::ConfigUICommon_Input_PanelType KEMGDOFKLJI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType, ::MoleMole::ConfigUICommon_Input_PanelType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_FODEFAKOIIC_1_OFFSET))(this, ANJNMCHFCPG, KEMGDOFKLJI);
	}

	::System::Void GOMHNIOEONA_1(::MoleMole::ConfigUICommon_Input_PanelType KEMGDOFKLJI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_PanelType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_GOMHNIOEONA_1_OFFSET))(this, KEMGDOFKLJI);
	}

	::System::Void NHPMMIOIEGJ(::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::GameObject*>* PCAHINLOHOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_NHPMMIOIEGJ_OFFSET))(this, PCAHINLOHOL);
	}

	::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* EHCBOJIKNBM()
	{
		return ((::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_EHCBOJIKNBM_OFFSET))(this);
	}

	::System::Void AMAENHHCPKB(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG, ::MoleMole::ConfigUICommon_Input_ButtonType HFAIOONFDOI, ::MoleMole::ConfigUICommon_Input_PositionType JLECDJNNOEM, ::MoleMole::ConfigUICommon_Input_ButtonType OCFFNINIBGP, ::MoleMole::ConfigUICommon_Input_PositionType CKLECHONIMI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType, ::MoleMole::ConfigUICommon_Input_ButtonType, ::MoleMole::ConfigUICommon_Input_PositionType, ::MoleMole::ConfigUICommon_Input_ButtonType, ::MoleMole::ConfigUICommon_Input_PositionType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_AMAENHHCPKB_OFFSET))(this, ANJNMCHFCPG, HFAIOONFDOI, JLECDJNNOEM, OCFFNINIBGP, CKLECHONIMI);
	}

	::System::Void OEDOOKMIEHE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_OEDOOKMIEHE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Boolean JGLBDAAIJHB(::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* EAFGGCOGCKF, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* NAJEEEAOMPP, ::System::Boolean HCKFGMGHFLF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_SceneType, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_JGLBDAAIJHB_OFFSET))(this, ANJNMCHFCPG, EAFGGCOGCKF, NAJEEEAOMPP, HCKFGMGHFLF);
	}

	::System::Void IHNINOKIAOJ(::MoleMole::ConfigUICommon_Input_ReverseSwitchLayoutPreset* LKNBHDCMLJM, ::MoleMole::ConfigUICommon_Input_SceneType ANJNMCHFCPG, ::System::Boolean NPMKEELMHPJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_ReverseSwitchLayoutPreset*, ::MoleMole::ConfigUICommon_Input_SceneType, ::System::Boolean))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_IHNINOKIAOJ_OFFSET))(this, LKNBHDCMLJM, ANJNMCHFCPG, NPMKEELMHPJ);
	}

	::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* MDICKADIMAN_1(::MoleMole::ConfigUICommon_Input_ButtonType JGJDPGGLEJG)
	{
		return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_ButtonType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_MDICKADIMAN_1_OFFSET))(this, JGJDPGGLEJG);
	}

	::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* BKMGADBKPLE(::MoleMole::ConfigUICommon_Input_PanelType KEMGDOFKLJI)
	{
		return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID, ::MoleMole::ConfigUICommon_Input_PanelType))((::PBYTE)hIl2Cpp + HKFIDGEIMAA_BKMGADBKPLE_OFFSET))(this, KEMGDOFKLJI);
	}
};
