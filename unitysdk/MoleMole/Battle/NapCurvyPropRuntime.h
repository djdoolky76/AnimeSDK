#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FluffyUnderware/Curvy/CurvyUpdateMethod.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace FluffyUnderware::Curvy::Controllers { class SplineController; }
namespace MoleMole::Battle { class NapCurvyGPUProp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::NAPRenderPipeline0 { class ConsoleVariableBool; }
namespace UnityEngine::NAPRenderPipeline0 { class ConsoleVariableFloat; }

#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_ADAPEKGJAKP_OFFSET UNITYSDK_OFFSET(0x18C82970)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BAJONDNHPAJ_OFFSET UNITYSDK_OFFSET(0x18C820A0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BJFKBMPJBGI_OFFSET UNITYSDK_OFFSET(0x18C82270)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BKFEBKMMJDC_OFFSET UNITYSDK_OFFSET(0x18C845E0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BMILHJIFEGE_OFFSET UNITYSDK_OFFSET(0x18C85140)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BPDAHFLOIFD_OFFSET UNITYSDK_OFFSET(0x18C830D0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CBKHEPKIABJ_OFFSET UNITYSDK_OFFSET(0x18C80320)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x18C83B80)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CCNNDJFJOHG_OFFSET UNITYSDK_OFFSET(0x18C84640)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CEJLHPKPGBA_OFFSET UNITYSDK_OFFSET(0x18C862C0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CGOKEMDDHIF_OFFSET UNITYSDK_OFFSET(0x18C81F20)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CHNCDAPCOIO_OFFSET UNITYSDK_OFFSET(0x18C82910)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x18C84A20)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CPOIOMAFHCH_OFFSET UNITYSDK_OFFSET(0x18C821C0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DFLNPCLADLB_OFFSET UNITYSDK_OFFSET(0x18C822D0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DFOHPEANNPN_OFFSET UNITYSDK_OFFSET(0x18C834C0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DIKGAILIBGI_OFFSET UNITYSDK_OFFSET(0x18C828B0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DJBEKCIAPKG_OFFSET UNITYSDK_OFFSET(0x18C83B20)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x18C83AC0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_EDHJCCCECOC_OFFSET UNITYSDK_OFFSET(0x18C80D60)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_EIECHIBPIFJ_OFFSET UNITYSDK_OFFSET(0x18C85DB0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_FCCGONFAGAH_OFFSET UNITYSDK_OFFSET(0x18C85200)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GCKHNONFJMM_OFFSET UNITYSDK_OFFSET(0x18C84E00)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GEPBMEBOOJG_OFFSET UNITYSDK_OFFSET(0x18C846A0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GKIADDMBCPF_OFFSET UNITYSDK_OFFSET(0x18C81920)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GOHAAFNKDFG_OFFSET UNITYSDK_OFFSET(0x18C83DE0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_HALCPCAHLBP_OFFSET UNITYSDK_OFFSET(0x18C844E0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_HDLOJKEGDBP_OFFSET UNITYSDK_OFFSET(0x18C80E10)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_HPHKOABMNMI_OFFSET UNITYSDK_OFFSET(0x18C874F0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_IHOAOJEIEDC_OFFSET UNITYSDK_OFFSET(0x18C819B0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_JGAGIONHIKD_OFFSET UNITYSDK_OFFSET(0x18C84AE0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_JJIKCODIBDH_OFFSET UNITYSDK_OFFSET(0x18C82330)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_JKPPHKMODHF_OFFSET UNITYSDK_OFFSET(0x18C84A80)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_KEFCAOPPLFF_OFFSET UNITYSDK_OFFSET(0x18C859A0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_KLCHPPDILGK_OFFSET UNITYSDK_OFFSET(0x18C84B60)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_KODJCAJGKFD_OFFSET UNITYSDK_OFFSET(0x18C85D50)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LBJNBIIOKMD_OFFSET UNITYSDK_OFFSET(0x18C816D0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LKMFKEDOAHP_OFFSET UNITYSDK_OFFSET(0x18C806B0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LMNCDJKFEIN_OFFSET UNITYSDK_OFFSET(0x18C81AC0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LOKLEHONMJP_OFFSET UNITYSDK_OFFSET(0x18C84C50)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_MMCDBNJLJAF_OFFSET UNITYSDK_OFFSET(0x18C82630)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_NKOHLFADHJH_OFFSET UNITYSDK_OFFSET(0x18C81540)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_OHFGOLMOCAM_OFFSET UNITYSDK_OFFSET(0x18C81A30)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x18C82410)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_POBNJIEJJKE_OFFSET UNITYSDK_OFFSET(0x18C83130)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_POHJCEACHNI_OFFSET UNITYSDK_OFFSET(0x18C82790)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_POMGFEBMKGK_OFFSET UNITYSDK_OFFSET(0x18C851A0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_RESETDEMOTIONS_OFFSET UNITYSDK_OFFSET(0x18C7F8D0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0x18C7FA00)
#define MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C80730)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapCurvyPropRuntime_TypeDefinitionIndex = 81879;

	class NapCurvyPropRuntime : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::NapCurvyGPUProp*>** StaticGet_ACDAAOJDNNB()
		{
			return (::System::Collections::Generic::HashSet_1<::MoleMole::Battle::NapCurvyGPUProp*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403A0);
		}
		static ::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat** StaticGet_GADFHLJLLAE()
		{
			return (::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403A8);
		}
		static ::UnityEngine::NAPRenderPipeline0::ConsoleVariableBool** StaticGet_IICGMINPBFI()
		{
			return (::UnityEngine::NAPRenderPipeline0::ConsoleVariableBool**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403B0);
		}
		static ::System::String** StaticGet_OBMCDFNFONM()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403B8);
		}
		static ::System::Action_1<::MoleMole::Battle::NapCurvyGPUProp*>** StaticGet_FOEJIDCNKAF()
		{
			return (::System::Action_1<::MoleMole::Battle::NapCurvyGPUProp*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403C0);
		}
		static ::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat** StaticGet_EDBAKLMEMJI()
		{
			return (::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403C8);
		}
		static ::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat** StaticGet_LNAKCNJMEFP()
		{
			return (::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403D0);
		}
		static ::System::Action_1<::MoleMole::Battle::NapCurvyGPUProp*>** StaticGet_CAJPNDOMJGP()
		{
			return (::System::Action_1<::MoleMole::Battle::NapCurvyGPUProp*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403D8);
		}
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_MINPIAMMFFI()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403E0);
		}
		static ::System::Collections::Generic::Dictionary_2<::FluffyUnderware::Curvy::CurvySpline*, ::FluffyUnderware::Curvy::CurvyUpdateMethod>** StaticGet_MAFABALBMCG()
		{
			return (::System::Collections::Generic::Dictionary_2<::FluffyUnderware::Curvy::CurvySpline*, ::FluffyUnderware::Curvy::CurvyUpdateMethod>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403E8);
		}
		static ::UnityEngine::NAPRenderPipeline0::ConsoleVariableBool** StaticGet_GKIHFFPAIMM()
		{
			return (::UnityEngine::NAPRenderPipeline0::ConsoleVariableBool**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403F0);
		}
		static ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::NapCurvyGPUProp*>** StaticGet_DGGBGDNCECK()
		{
			return (::System::Collections::Generic::HashSet_1<::MoleMole::Battle::NapCurvyGPUProp*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x403F8);
		}
		static ::System::Collections::Generic::HashSet_1<::FluffyUnderware::Curvy::CurvySpline*>** StaticGet_OMOHKPANABK()
		{
			return (::System::Collections::Generic::HashSet_1<::FluffyUnderware::Curvy::CurvySpline*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x40400);
		}
		static ::System::Collections::Generic::List_1<::MoleMole::Battle::NapCurvyGPUProp*>** StaticGet_OMOLJDCHJDL()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::Battle::NapCurvyGPUProp*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x40408);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_JDGEKNIMKHF()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x40410);
		}
		static ::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat** StaticGet_EGJEBBIHGGG()
		{
			return (::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x40418);
		}
		static ::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat** StaticGet_JCFGNILKEDB()
		{
			return (::UnityEngine::NAPRenderPipeline0::ConsoleVariableFloat**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0x40420);
		}
		static ::System::Int32* StaticGet_HJMLGBFIKPH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF900);
		}
		static ::System::Int32* StaticGet_LPFMAJJAIEC()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF904);
		}
		static ::System::Single* StaticGet__IFKDMPACDEA_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF908);
		}
		static ::System::Single* StaticGet__MOCFFNAPAJI_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF90C);
		}
		static ::System::Int32* StaticGet_FIDDCNNICBP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF910);
		}
		static ::System::Int32* StaticGet_DFLNKPLHNCD()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF914);
		}
		static ::System::Boolean* StaticGet__ODLMJOGFOGL_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF918);
		}
		static ::System::Boolean* StaticGet_PCACGIFJBHE()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF919);
		}
		static ::System::Boolean* StaticGet__KBNHJFFNCGF_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF91A);
		}
		static ::System::Single* StaticGet_OANILAHEFMD()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF91C);
		}
		static ::System::Int32* StaticGet_GDCGCKFCHIF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF920);
		}
		static ::System::Int32* StaticGet_DODHHFKONFP()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF924);
		}
		static ::System::Single* StaticGet__CJJFNIOGGDN_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF928);
		}
		static ::System::Int32* StaticGet__ODMODGKGGHD_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF92C);
		}
		static ::System::Int32* StaticGet__HAKAHLCIKID_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF930);
		}
		static ::System::Int32* StaticGet_PNHCFGCEMGN()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF934);
		}
		static ::System::Int32* StaticGet_JEFPMKPGPIB()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropRuntime_TypeDefinitionIndex)->GetStaticField(0xF938);
		}
		// static const ::System::Int32 IEPHFPCNPGJ = 0x1E; // 0x0
		// static const ::System::Int32 NLABFFBOFGM = 0xF; // 0x0
		// static const ::System::Int32 DOKGMNLFLKA = 0x12C; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME__CCTOR_OFFSET))();
		}

		static ::System::Void ResetDemotions()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_RESETDEMOTIONS_OFFSET))();
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_RESETSTATICS_OFFSET))();
		}

		static ::System::Void EDHJCCCECOC()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_EDHJCCCECOC_OFFSET))();
		}

		static ::System::Void HDLOJKEGDBP()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_HDLOJKEGDBP_OFFSET))();
		}

		static ::System::Void LBJNBIIOKMD(::MoleMole::Battle::NapCurvyGPUProp* BCLBOIOHEKK)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyGPUProp*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LBJNBIIOKMD_OFFSET))(BCLBOIOHEKK);
		}

		static ::System::Void GKIADDMBCPF()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GKIADDMBCPF_OFFSET))();
		}

		static ::System::Boolean IHOAOJEIEDC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_IHOAOJEIEDC_OFFSET))();
		}

		static ::System::Void OHFGOLMOCAM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_OHFGOLMOCAM_OFFSET))();
		}

		static ::System::Void LMNCDJKFEIN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LMNCDJKFEIN_OFFSET))();
		}

		static ::System::Void CPOIOMAFHCH(::MoleMole::Battle::NapCurvyGPUProp* BCLBOIOHEKK)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyGPUProp*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CPOIOMAFHCH_OFFSET))(BCLBOIOHEKK);
		}

		static ::System::Void BJFKBMPJBGI(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BJFKBMPJBGI_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Single DFLNPCLADLB()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DFLNPCLADLB_OFFSET))();
		}

		static ::System::Int32 CGOKEMDDHIF()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CGOKEMDDHIF_OFFSET))();
		}

		static ::System::Void JJIKCODIBDH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_JJIKCODIBDH_OFFSET))();
		}

		static ::System::Void PCGHIKDCAIJ(::MoleMole::Battle::NapCurvyGPUProp* BCLBOIOHEKK)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyGPUProp*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_PCGHIKDCAIJ_OFFSET))(BCLBOIOHEKK);
		}

		static ::System::Void MMCDBNJLJAF()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_MMCDBNJLJAF_OFFSET))();
		}

		static ::System::Void DIKGAILIBGI(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DIKGAILIBGI_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Single CHNCDAPCOIO()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CHNCDAPCOIO_OFFSET))();
		}

		static ::System::Void LKMFKEDOAHP()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LKMFKEDOAHP_OFFSET))();
		}

		static ::System::Void CBKHEPKIABJ()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CBKHEPKIABJ_OFFSET))();
		}

		static ::System::Void ADAPEKGJAKP()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_ADAPEKGJAKP_OFFSET))();
		}

		static ::System::Void DFOHPEANNPN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DFOHPEANNPN_OFFSET))();
		}

		static ::System::Boolean EAMINLKMEHN()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_EAMINLKMEHN_OFFSET))();
		}

		static ::System::Single DJBEKCIAPKG()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_DJBEKCIAPKG_OFFSET))();
		}

		static ::System::Void CBKLCIHLEOA(::MoleMole::Battle::NapCurvyGPUProp* BCLBOIOHEKK)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyGPUProp*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CBKLCIHLEOA_OFFSET))(BCLBOIOHEKK);
		}

		static ::System::Void GOHAAFNKDFG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GOHAAFNKDFG_OFFSET))();
		}

		static ::System::Boolean BKFEBKMMJDC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BKFEBKMMJDC_OFFSET))();
		}

		static ::System::Int32 CCNNDJFJOHG()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CCNNDJFJOHG_OFFSET))();
		}

		static ::System::Void GEPBMEBOOJG(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GEPBMEBOOJG_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CPJFMLCJPNH_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Int32 JKPPHKMODHF()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_JKPPHKMODHF_OFFSET))();
		}

		static ::System::Void JGAGIONHIKD()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_JGAGIONHIKD_OFFSET))();
		}

		static ::System::Void KLCHPPDILGK(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ)
		{
			return ((::System::Void(*)(::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_KLCHPPDILGK_OFFSET))(NHMCDKOOAEJ);
		}

		static ::System::Void LOKLEHONMJP(::System::String* PHMDHAPANBN)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_LOKLEHONMJP_OFFSET))(PHMDHAPANBN);
		}

		static ::System::Void GCKHNONFJMM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_GCKHNONFJMM_OFFSET))();
		}

		static ::System::Void BMILHJIFEGE(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BMILHJIFEGE_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Boolean POHJCEACHNI()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_POHJCEACHNI_OFFSET))();
		}

		static ::System::Boolean BPDAHFLOIFD()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BPDAHFLOIFD_OFFSET))();
		}

		static ::System::Boolean POBNJIEJJKE(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::Il2CppArray<::FluffyUnderware::Curvy::Controllers::SplineController*>* AEMCFJPOEIN)
		{
			return ((::System::Boolean(*)(::FluffyUnderware::Curvy::CurvySpline*, ::Il2CppArray<::FluffyUnderware::Curvy::Controllers::SplineController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_POBNJIEJJKE_OFFSET))(NHMCDKOOAEJ, AEMCFJPOEIN);
		}

		static ::System::Single NKOHLFADHJH()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_NKOHLFADHJH_OFFSET))();
		}

		static ::System::Void POMGFEBMKGK(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_POMGFEBMKGK_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Void FCCGONFAGAH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_FCCGONFAGAH_OFFSET))();
		}

		static ::System::Void KEFCAOPPLFF(::UnityEngine::SceneManagement::Scene FILFPALLIKL)
		{
			return ((::System::Void(*)(::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_KEFCAOPPLFF_OFFSET))(FILFPALLIKL);
		}

		static ::System::Void HALCPCAHLBP(::MoleMole::Battle::NapCurvyGPUProp* BCLBOIOHEKK)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyGPUProp*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_HALCPCAHLBP_OFFSET))(BCLBOIOHEKK);
		}

		static ::System::Void KODJCAJGKFD(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_KODJCAJGKFD_OFFSET))(HNKPIJBBEMN);
		}

		static ::System::Single BAJONDNHPAJ()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_BAJONDNHPAJ_OFFSET))();
		}

		static ::System::Void EIECHIBPIFJ()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_EIECHIBPIFJ_OFFSET))();
		}

		static ::System::Void CEJLHPKPGBA()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_CEJLHPKPGBA_OFFSET))();
		}

		static ::System::Void HPHKOABMNMI(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPRUNTIME_HPHKOABMNMI_OFFSET))(HNKPIJBBEMN);
		}
	};
}
