#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/LBPOBDDCIEJ.h"
#include "unitysdk/MoleMole/Launcher_OAGBFNILADG.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/FJOKOAPOFHJ.h"

namespace MoleMole { class GameEngine; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class GUIStyle; }

#define MOLEMOLE_LAUNCHER_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x13451C10)
#define MOLEMOLE_LAUNCHER_AJCKFMIOIGO_OFFSET UNITYSDK_OFFSET(0x13453780)
#define MOLEMOLE_LAUNCHER_APPLYBUNDLESUPPORTGM_OFFSET UNITYSDK_OFFSET(0x13450650)
#define MOLEMOLE_LAUNCHER_APPLYCONFIGMODULEGMOVERRIDES_OFFSET UNITYSDK_OFFSET(0x1344F7E0)
#define MOLEMOLE_LAUNCHER_AWAKE_OFFSET UNITYSDK_OFFSET(0x13450690)
#define MOLEMOLE_LAUNCHER_BJJPGELPMHI_OFFSET UNITYSDK_OFFSET(0x13451A90)
#define MOLEMOLE_LAUNCHER_CHFCPGDBPAL_OFFSET UNITYSDK_OFFSET(0x13453C50)
#define MOLEMOLE_LAUNCHER_CNHKBCFPDAD_OFFSET UNITYSDK_OFFSET(0x13452B80)
#define MOLEMOLE_LAUNCHER_EEKJHEOPHFH_OFFSET UNITYSDK_OFFSET(0x13453B80)
#define MOLEMOLE_LAUNCHER_GET_ISSTARTGAMEPRELOADMODE_OFFSET UNITYSDK_OFFSET(0x1344F550)
#define MOLEMOLE_LAUNCHER_GPPNDGNCLJD_OFFSET UNITYSDK_OFFSET(0x13453510)
#define MOLEMOLE_LAUNCHER_HGHEHNFAHDM_OFFSET UNITYSDK_OFFSET(0x13452330)
#define MOLEMOLE_LAUNCHER_HLBMJFJIEEK_OFFSET UNITYSDK_OFFSET(0x13455550)
#define MOLEMOLE_LAUNCHER_IELLHBJCNFE_OFFSET UNITYSDK_OFFSET(0x134511C0)
#define MOLEMOLE_LAUNCHER_IFCGPEGAPHI_OFFSET UNITYSDK_OFFSET(0x13451C50)
#define MOLEMOLE_LAUNCHER_JCABGBCNIFP_OFFSET UNITYSDK_OFFSET(0x13451FC0)
#define MOLEMOLE_LAUNCHER_JNNAEPIIMFE_OFFSET UNITYSDK_OFFSET(0x13453B00)
#define MOLEMOLE_LAUNCHER_LHNHDGEGBGO_OFFSET UNITYSDK_OFFSET(0x13452CB0)
#define MOLEMOLE_LAUNCHER_LLLCKEJNGKE_OFFSET UNITYSDK_OFFSET(0x134534D0)
#define MOLEMOLE_LAUNCHER_LMKLGLDJCPO_OFFSET UNITYSDK_OFFSET(0x13453740)
#define MOLEMOLE_LAUNCHER_MAADMKCGNDA_OFFSET UNITYSDK_OFFSET(0x13455AA0)
#define MOLEMOLE_LAUNCHER_MADIDLPIDOC_OFFSET UNITYSDK_OFFSET(0x13453A80)
#define MOLEMOLE_LAUNCHER_MDGGBGFGFFB_OFFSET UNITYSDK_OFFSET(0x134559D0)
#define MOLEMOLE_LAUNCHER_MPLAHOPANGF_OFFSET UNITYSDK_OFFSET(0x13451CA0)
#define MOLEMOLE_LAUNCHER_MPOMLCDCBPJ_OFFSET UNITYSDK_OFFSET(0x13455990)
#define MOLEMOLE_LAUNCHER_NCAIBKMCMBM_OFFSET UNITYSDK_OFFSET(0x13451400)
#define MOLEMOLE_LAUNCHER_NIKKNPLNIBC_OFFSET UNITYSDK_OFFSET(0x13450570)
#define MOLEMOLE_LAUNCHER_NMONGPIKFID_OFFSET UNITYSDK_OFFSET(0x13453880)
#define MOLEMOLE_LAUNCHER_ODGLKBIIBLN_OFFSET UNITYSDK_OFFSET(0x13451050)
#define MOLEMOLE_LAUNCHER_PAONJICDGOI_OFFSET UNITYSDK_OFFSET(0x13452C70)
#define MOLEMOLE_LAUNCHER_START_OFFSET UNITYSDK_OFFSET(0x13451A30)
#define MOLEMOLE_LAUNCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x13452020)

namespace MoleMole
{
	inline static constexpr unsigned int Launcher_TypeDefinitionIndex = 88500;

	class Launcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_StatEventCategoryEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Launcher_TypeDefinitionIndex)->GetStaticField(0x16600);
		}
		static ::System::Boolean* StaticGet_StatEcsCoreEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Launcher_TypeDefinitionIndex)->GetStaticField(0x16601);
		}
		::System::Int32 PPIINOLPLIH; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::LBPOBDDCIEJ>* NLFHAJNOOFM; // 0x20
		::System::Single BLNDKAOEAPG; // 0x28
		::System::Int32 NDFDLJCJABP; // 0x2C
		::System::Single IGIIPLGDBNN; // 0x30
		::System::Int32 ENJDDNIOKNC; // 0x34
		::System::Text::StringBuilder* JIDCGNOLNPG; // 0x38
		::System::String* APCECNBFADN; // 0x40
		::Il2CppArray<::System::Int32>* DOKFKEJIOAN; // 0x48
		::UnityEngine::GUIStyle* MOHLHICOOGG; // 0x50
		::UnityEngine::GUIStyle* AKMKEKKBCGG; // 0x58
		::UnityEngine::GUIStyle* NPIBPKMHGEH; // 0x60
		::UnityEngine::GUIStyle* LAFLPNDPNKI; // 0x68
		::UnityEngine::GUIStyle* JAAKPCNEPEI; // 0x70
		::UnityEngine::GUIStyle* KADBNAKGFMG; // 0x78
		::UnityEngine::GUIStyle* CKGEGFKJFPN; // 0x80
		::UnityEngine::GUIStyle* HGGIMDNPMLL; // 0x88
		::UnityEngine::Vector2 MIPGHKGGOCC; // 0x90
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JECBOKLEEIJ; // 0x98
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* BINICABOCGN; // 0xA0
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LPNOCFFMDNH; // 0xA8
		::UnityEngine::Vector2 OHHAIGDPBIH; // 0xB0
		::Foundation::Unreal::FName PDIHIFOBECH; // 0xB8
		::Foundation::Unreal::FName OPNFHGKIFEJ; // 0xC0
		::MoleMole::GameEngine* DNONPNJGIKJ; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_IsStartGamePreloadMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_GET_ISSTARTGAMEPRELOADMODE_OFFSET))();
		}

		static ::System::Void ApplyConfigModuleGMOverrides()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_APPLYCONFIGMODULEGMOVERRIDES_OFFSET))();
		}

		static ::System::Void ApplyBundleSupportGM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_APPLYBUNDLESUPPORTGM_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_START_OFFSET))(this);
		}

		::System::Void AABFCIAOIFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_AABFCIAOIFF_OFFSET))(this);
		}

		::System::Void IFCGPEGAPHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_IFCGPEGAPHI_OFFSET))(this);
		}

		::System::Void JCABGBCNIFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_JCABGBCNIFP_OFFSET))(this);
		}

		::System::Void HGHEHNFAHDM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_HGHEHNFAHDM_OFFSET))(this);
		}

		::System::Void CNHKBCFPDAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_CNHKBCFPDAD_OFFSET))(this);
		}

		::System::Void PAONJICDGOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_PAONJICDGOI_OFFSET))(this);
		}

		::System::Void LHNHDGEGBGO(::System::Single CLJAHIIMOED, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Launcher_OAGBFNILADG EOLKBBAAELN, ::FJOKOAPOFHJ DDOINGPKJFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Battle::Entity*, ::MoleMole::Launcher_OAGBFNILADG, ::FJOKOAPOFHJ))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_LHNHDGEGBGO_OFFSET))(this, CLJAHIIMOED, GKLLGGAELNG, EOLKBBAAELN, DDOINGPKJFF);
		}

		::System::Void LLLCKEJNGKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_LLLCKEJNGKE_OFFSET))(this);
		}

		::System::Void GPPNDGNCLJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_GPPNDGNCLJD_OFFSET))(this);
		}

		::System::Void LMKLGLDJCPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_LMKLGLDJCPO_OFFSET))(this);
		}

		::System::Void AJCKFMIOIGO(::System::Boolean ONFHHJELJBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_AJCKFMIOIGO_OFFSET))(this, ONFHHJELJBN);
		}

		::System::Void NMONGPIKFID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_NMONGPIKFID_OFFSET))(this);
		}

		::System::Void BJJPGELPMHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_BJJPGELPMHI_OFFSET))(this);
		}

		::System::Void EEKJHEOPHFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_EEKJHEOPHFH_OFFSET))(this);
		}

		::System::Void CHFCPGDBPAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_CHFCPGDBPAL_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* MADIDLPIDOC()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_MADIDLPIDOC_OFFSET))(this);
		}

		::System::Void HLBMJFJIEEK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Launcher_OAGBFNILADG EOLKBBAAELN, ::FJOKOAPOFHJ DDOINGPKJFF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Launcher_OAGBFNILADG, ::FJOKOAPOFHJ))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_HLBMJFJIEEK_OFFSET))(this, GKLLGGAELNG, EOLKBBAAELN, DDOINGPKJFF);
		}

		::System::Void ODGLKBIIBLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_ODGLKBIIBLN_OFFSET))(this);
		}

		static ::System::Boolean NIKKNPLNIBC(::System::String* EJHFOCIBAGA)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_NIKKNPLNIBC_OFFSET))(EJHFOCIBAGA);
		}

		::System::Void IELLHBJCNFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_IELLHBJCNFE_OFFSET))(this);
		}

		::System::Void MPOMLCDCBPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_MPOMLCDCBPJ_OFFSET))(this);
		}

		::System::Void MDGGBGFGFFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_MDGGBGFGFFB_OFFSET))(this);
		}

		::System::Void MPLAHOPANGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_MPLAHOPANGF_OFFSET))(this);
		}

		::System::Void MAADMKCGNDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_MAADMKCGNDA_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* JNNAEPIIMFE()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_JNNAEPIIMFE_OFFSET))(this);
		}

		::System::Void NCAIBKMCMBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER_NCAIBKMCMBM_OFFSET))(this);
		}
	};
}
