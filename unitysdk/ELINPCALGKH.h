#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALEDPIFNKFI.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/GalGame/GalNPCLocation.h"
#include "unitysdk/MoleMole/GalGame/GalgameFilterType.h"
#include "unitysdk/MoleMole/GalGame/GalgameRainMode.h"
#include "unitysdk/MoleMole/GalGame/GalgameSubFilterType.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define ELINPCALGKH_ANGMAGONAPP_OFFSET UNITYSDK_OFFSET(0x162170C0)
#define ELINPCALGKH_APLAHGFHAFE_OFFSET UNITYSDK_OFFSET(0x16217030)
#define ELINPCALGKH_BCDJHEBNIBA_OFFSET UNITYSDK_OFFSET(0x16217150)
#define ELINPCALGKH_BCJFHJKDICH_OFFSET UNITYSDK_OFFSET(0x162171A0)
#define ELINPCALGKH_BHBGMLAIEGL_OFFSET UNITYSDK_OFFSET(0x16216FB0)
#define ELINPCALGKH_BJHBHHCKGIF_OFFSET UNITYSDK_OFFSET(0x16216D80)
#define ELINPCALGKH_CAKFEKMMOEO_OFFSET UNITYSDK_OFFSET(0x16216E50)
#define ELINPCALGKH_CDCIJDGAMAA_OFFSET UNITYSDK_OFFSET(0x16216EF0)
#define ELINPCALGKH_CDHICCOBEMO_OFFSET UNITYSDK_OFFSET(0x16216FD0)
#define ELINPCALGKH_COILHPJONAJ_OFFSET UNITYSDK_OFFSET(0x16216CC0)
#define ELINPCALGKH_COLKJPNGDBJ_OFFSET UNITYSDK_OFFSET(0x16217040)
#define ELINPCALGKH_DCBHDJLACNO_OFFSET UNITYSDK_OFFSET(0x16217170)
#define ELINPCALGKH_DDEFIAHCHMJ_OFFSET UNITYSDK_OFFSET(0x16217130)
#define ELINPCALGKH_DDFCIMFJOAH_OFFSET UNITYSDK_OFFSET(0x16216D50)
#define ELINPCALGKH_DGHFMNAJHBL_OFFSET UNITYSDK_OFFSET(0x16216D20)
#define ELINPCALGKH_EEGMAICNCKN_OFFSET UNITYSDK_OFFSET(0x16216CE0)
#define ELINPCALGKH_EFEJMKNANGK_OFFSET UNITYSDK_OFFSET(0x16217140)
#define ELINPCALGKH_EJHPFPADFIP_OFFSET UNITYSDK_OFFSET(0x16216FC0)
#define ELINPCALGKH_ENBOMKFJBOI_OFFSET UNITYSDK_OFFSET(0x16216D10)
#define ELINPCALGKH_ENCIHMAKOPN_OFFSET UNITYSDK_OFFSET(0x16216D70)
#define ELINPCALGKH_EOBPIGDHHFL_OFFSET UNITYSDK_OFFSET(0x16217190)
#define ELINPCALGKH_EOPLOMFDHDL_OFFSET UNITYSDK_OFFSET(0x162170D0)
#define ELINPCALGKH_FKJKKLEGHPA_OFFSET UNITYSDK_OFFSET(0x16216EC0)
#define ELINPCALGKH_FKKOOGMCEGE_OFFSET UNITYSDK_OFFSET(0x16216D00)
#define ELINPCALGKH_GDDGNBJODBG_OFFSET UNITYSDK_OFFSET(0x16216D40)
#define ELINPCALGKH_GFOIGMLAFEJ_OFFSET UNITYSDK_OFFSET(0x16216ED0)
#define ELINPCALGKH_GLDLABLCBPN_OFFSET UNITYSDK_OFFSET(0x16216F30)
#define ELINPCALGKH_GNJHPAMEPJG_OFFSET UNITYSDK_OFFSET(0x16216EE0)
#define ELINPCALGKH_HGCECMAHGPM_OFFSET UNITYSDK_OFFSET(0x16216BF0)
#define ELINPCALGKH_HGFENFHNHHN_OFFSET UNITYSDK_OFFSET(0x16216F90)
#define ELINPCALGKH_HJDKPMPANDM_OFFSET UNITYSDK_OFFSET(0x16216E60)
#define ELINPCALGKH_HLNACFLHBIP_OFFSET UNITYSDK_OFFSET(0x162171C0)
#define ELINPCALGKH_HPDGGAFMEBB_OFFSET UNITYSDK_OFFSET(0x16217260)
#define ELINPCALGKH_IEPLLJHEKLJ_OFFSET UNITYSDK_OFFSET(0x16216D60)
#define ELINPCALGKH_IHDBPHBPBHM_OFFSET UNITYSDK_OFFSET(0x16216E30)
#define ELINPCALGKH_IJCEFOCKHFF_OFFSET UNITYSDK_OFFSET(0x16216E40)
#define ELINPCALGKH_INMFHMPOGDO_OFFSET UNITYSDK_OFFSET(0x16216C50)
#define ELINPCALGKH_JOKIEEJDJAJ_OFFSET UNITYSDK_OFFSET(0x16216D30)
#define ELINPCALGKH_KMPKEDJALEF_OFFSET UNITYSDK_OFFSET(0x16216FE0)
#define ELINPCALGKH_LAKJMMKMLDE_OFFSET UNITYSDK_OFFSET(0x16216CF0)
#define ELINPCALGKH_LDCDICJNIGN_OFFSET UNITYSDK_OFFSET(0x16217180)
#define ELINPCALGKH_LDONIDKNPLH_OFFSET UNITYSDK_OFFSET(0x16217160)
#define ELINPCALGKH_LMEPGNHCJLF_OFFSET UNITYSDK_OFFSET(0x16216D90)
#define ELINPCALGKH_MECAHIPCEIL_OFFSET UNITYSDK_OFFSET(0x162170B0)
#define ELINPCALGKH_NEKKICHHBEO_OFFSET UNITYSDK_OFFSET(0x16216FA0)
#define ELINPCALGKH_NNAHAGCOONP_OFFSET UNITYSDK_OFFSET(0x16216DE0)
#define ELINPCALGKH_NPEMLJACKJH_OFFSET UNITYSDK_OFFSET(0x16216CD0)
#define ELINPCALGKH_OFIEJKEPENA_OFFSET UNITYSDK_OFFSET(0x16217210)
#define ELINPCALGKH_PDHCGGAIODA_OFFSET UNITYSDK_OFFSET(0x16216CB0)
#define ELINPCALGKH_PHDFCNELGFA_OFFSET UNITYSDK_OFFSET(0x16217050)
#define ELINPCALGKH_POICFAGLIBA_OFFSET UNITYSDK_OFFSET(0x162172C0)
#define ELINPCALGKH_PPNCCDBCAJL_OFFSET UNITYSDK_OFFSET(0x162171B0)
#define ELINPCALGKH__CTOR_OFFSET UNITYSDK_OFFSET(0x16216BB0)

inline static constexpr unsigned int ELINPCALGKH_TypeDefinitionIndex = 89151;

class ELINPCALGKH : public ::System::Object
{
public:
	::System::String* _CFOJFAIHAHL_k__BackingField; // 0x10
	::System::String* _IMHPOHBHBKE_k__BackingField; // 0x18
	::UnityEngine::GameObject* ILAHILGPFAL; // 0x20
	::LOGKGHOKKFF* OIMIDHEKBDH; // 0x28
	::System::String* _LDLPBCHGJDL_k__BackingField; // 0x30
	::System::String* _NBPKKMLHHNJ_k__BackingField; // 0x38
	::Foundation::AssetPath _PBNKBEFPKGN_k__BackingField; // 0x40
	::ALEDPIFNKFI _NIGOJKNJCNC_k__BackingField; // 0x50
	::MoleMole::GalGame::GalgameFilterType _JFGALIEANJG_k__BackingField; // 0x54
	::MoleMole::GalGame::GalgameSubFilterType _BJBAGKDOAMG_k__BackingField; // 0x58
	::MoleMole::GalGame::GalNPCLocation _EACAFBGGCIO_k__BackingField; // 0x5C
	::System::Boolean _FAJIJCILBFC_k__BackingField; // 0x60
	::System::Boolean EPEGKDNEOKC; // 0x61
	::System::Byte _padding0[0x2];
	::System::Int32 _EMGINLLBIGJ_k__BackingField; // 0x64
	::System::Boolean _HMFNDEMKFBC_k__BackingField; // 0x68
	::System::Boolean EAHFMFJENHP; // 0x69
	::System::Boolean _JDFHMGKGBOP_k__BackingField; // 0x6A
	::System::Boolean CKBNNGFHCGB; // 0x6B
	::MoleMole::Config::EntityType _DGIPMCFKIFN_k__BackingField; // 0x6C
	::System::Int32 _PHLBGJNOAGA_k__BackingField; // 0x70
	::MoleMole::GalGame::GalgameRainMode _OMIAEHCNPJF_k__BackingField; // 0x74

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI, ::MoleMole::GalGame::GalNPCLocation AOGEGCKEMGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::GalGame::GalNPCLocation))((::PBYTE)hIl2Cpp + ELINPCALGKH__CTOR_OFFSET))(this, NPEBDKCKMOI, AOGEGCKEMGB);
	}

	::ELINPCALGKH* HGCECMAHGPM(::System::Boolean PDPAIPEABPO, ::System::Int32 PKLLJJCNPHE)
	{
		return ((::ELINPCALGKH*(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ELINPCALGKH_HGCECMAHGPM_OFFSET))(this, PDPAIPEABPO, PKLLJJCNPHE);
	}

	::ELINPCALGKH* INMFHMPOGDO(::System::String* OKLJDGDGLEO, ::System::Boolean DHGDPIHCBAP)
	{
		return ((::ELINPCALGKH*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ELINPCALGKH_INMFHMPOGDO_OFFSET))(this, OKLJDGDGLEO, DHGDPIHCBAP);
	}

	::System::String* PDHCGGAIODA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_PDHCGGAIODA_OFFSET))(this);
	}

	::System::String* COILHPJONAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_COILHPJONAJ_OFFSET))(this);
	}

	::ALEDPIFNKFI NPEMLJACKJH()
	{
		return ((::ALEDPIFNKFI(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_NPEMLJACKJH_OFFSET))(this);
	}

	::System::Boolean EEGMAICNCKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_EEGMAICNCKN_OFFSET))(this);
	}

	::System::Void LAKJMMKMLDE(::MoleMole::GalGame::GalgameSubFilterType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameSubFilterType))((::PBYTE)hIl2Cpp + ELINPCALGKH_LAKJMMKMLDE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FKKOOGMCEGE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELINPCALGKH_FKKOOGMCEGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ENBOMKFJBOI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_ENBOMKFJBOI_OFFSET))(this);
	}

	::MoleMole::GalGame::GalgameRainMode DGHFMNAJHBL()
	{
		return ((::MoleMole::GalGame::GalgameRainMode(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_DGHFMNAJHBL_OFFSET))(this);
	}

	::System::Void JOKIEEJDJAJ(::MoleMole::Config::EntityType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + ELINPCALGKH_JOKIEEJDJAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GDDGNBJODBG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELINPCALGKH_GDDGNBJODBG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DDFCIMFJOAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_DDFCIMFJOAH_OFFSET))(this);
	}

	::System::Void IEPLLJHEKLJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELINPCALGKH_IEPLLJHEKLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ENCIHMAKOPN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELINPCALGKH_ENCIHMAKOPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::GalGame::GalNPCLocation BJHBHHCKGIF()
	{
		return ((::MoleMole::GalGame::GalNPCLocation(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_BJHBHHCKGIF_OFFSET))(this);
	}

	::LOGKGHOKKFF* LMEPGNHCJLF()
	{
		return ((::LOGKGHOKKFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_LMEPGNHCJLF_OFFSET))(this);
	}

	::ELINPCALGKH* NNAHAGCOONP(::System::String* HFBEFKKIPJA)
	{
		return ((::ELINPCALGKH*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELINPCALGKH_NNAHAGCOONP_OFFSET))(this, HFBEFKKIPJA);
	}

	::System::Void IHDBPHBPBHM(::MoleMole::GalGame::GalgameFilterType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType))((::PBYTE)hIl2Cpp + ELINPCALGKH_IHDBPHBPBHM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IJCEFOCKHFF(::MoleMole::GalGame::GalgameRainMode HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameRainMode))((::PBYTE)hIl2Cpp + ELINPCALGKH_IJCEFOCKHFF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::EntityType CAKFEKMMOEO()
	{
		return ((::MoleMole::Config::EntityType(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_CAKFEKMMOEO_OFFSET))(this);
	}

	::ELINPCALGKH* HJDKPMPANDM(::System::String* HHMHKPOKELE, ::System::Boolean APFELKELLPB)
	{
		return ((::ELINPCALGKH*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ELINPCALGKH_HJDKPMPANDM_OFFSET))(this, HHMHKPOKELE, APFELKELLPB);
	}

	::System::Int32 FKJKKLEGHPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_FKJKKLEGHPA_OFFSET))(this);
	}

	::System::Void GFOIGMLAFEJ(::MoleMole::GalGame::GalNPCLocation HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalNPCLocation))((::PBYTE)hIl2Cpp + ELINPCALGKH_GFOIGMLAFEJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::GalGame::GalgameSubFilterType GNJHPAMEPJG()
	{
		return ((::MoleMole::GalGame::GalgameSubFilterType(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_GNJHPAMEPJG_OFFSET))(this);
	}

	::System::Void CDCIJDGAMAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_CDCIJDGAMAA_OFFSET))(this);
	}

	::ELINPCALGKH* GLDLABLCBPN(::MoleMole::GalGame::GalgameSubFilterType BKPDKKLFJBB, ::MoleMole::GalGame::GalgameRainMode NKEKHKDPNKD, ::System::String* DNDPLAAJIBP)
	{
		return ((::ELINPCALGKH*(*)(::PVOID, ::MoleMole::GalGame::GalgameSubFilterType, ::MoleMole::GalGame::GalgameRainMode, ::System::String*))((::PBYTE)hIl2Cpp + ELINPCALGKH_GLDLABLCBPN_OFFSET))(this, BKPDKKLFJBB, NKEKHKDPNKD, DNDPLAAJIBP);
	}

	::Foundation::AssetPath HGFENFHNHHN()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_HGFENFHNHHN_OFFSET))(this);
	}

	::System::Boolean NEKKICHHBEO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_NEKKICHHBEO_OFFSET))(this);
	}

	::System::Boolean BHBGMLAIEGL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_BHBGMLAIEGL_OFFSET))(this);
	}

	::System::String* EJHPFPADFIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_EJHPFPADFIP_OFFSET))(this);
	}

	::System::Void CDHICCOBEMO(::ALEDPIFNKFI HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ALEDPIFNKFI))((::PBYTE)hIl2Cpp + ELINPCALGKH_CDHICCOBEMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::ELINPCALGKH* KMPKEDJALEF(::MoleMole::GalGame::GalgameFilterType PNLDPMIJLOC)
	{
		return ((::ELINPCALGKH*(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType))((::PBYTE)hIl2Cpp + ELINPCALGKH_KMPKEDJALEF_OFFSET))(this, PNLDPMIJLOC);
	}

	::System::String* APLAHGFHAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_APLAHGFHAFE_OFFSET))(this);
	}

	::System::Void COLKJPNGDBJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELINPCALGKH_COLKJPNGDBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PHDFCNELGFA(::LOGKGHOKKFF* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + ELINPCALGKH_PHDFCNELGFA_OFFSET))(this, LGIIGKBOHCO);
	}

	::System::Void MECAHIPCEIL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELINPCALGKH_MECAHIPCEIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ANGMAGONAPP(::Foundation::AssetPath HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + ELINPCALGKH_ANGMAGONAPP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EOPLOMFDHDL(::Foundation::AssetPath PNMFOKAHPHG, ::MoleMole::Config::EntityType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + ELINPCALGKH_EOPLOMFDHDL_OFFSET))(this, PNMFOKAHPHG, EDLHIBBHHIK);
	}

	::System::Boolean DDEFIAHCHMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_DDEFIAHCHMJ_OFFSET))(this);
	}

	::System::Boolean EFEJMKNANGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_EFEJMKNANGK_OFFSET))(this);
	}

	::System::Void BCDJHEBNIBA(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELINPCALGKH_BCDJHEBNIBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LDONIDKNPLH(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELINPCALGKH_LDONIDKNPLH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DCBHDJLACNO(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELINPCALGKH_DCBHDJLACNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::GalGame::GalgameFilterType LDCDICJNIGN()
	{
		return ((::MoleMole::GalGame::GalgameFilterType(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_LDCDICJNIGN_OFFSET))(this);
	}

	::System::Boolean EOBPIGDHHFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_EOBPIGDHHFL_OFFSET))(this);
	}

	::System::Boolean BCJFHJKDICH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_BCJFHJKDICH_OFFSET))(this);
	}

	::System::Boolean PPNCCDBCAJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_PPNCCDBCAJL_OFFSET))(this);
	}

	::UnityEngine::GameObject* HLNACFLHBIP()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELINPCALGKH_HLNACFLHBIP_OFFSET))(this);
	}

	::ELINPCALGKH* OFIEJKEPENA(::ALEDPIFNKFI FDCDAPFLHNO)
	{
		return ((::ELINPCALGKH*(*)(::PVOID, ::ALEDPIFNKFI))((::PBYTE)hIl2Cpp + ELINPCALGKH_OFIEJKEPENA_OFFSET))(this, FDCDAPFLHNO);
	}

	::System::Void HPDGGAFMEBB(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ELINPCALGKH_HPDGGAFMEBB_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void POICFAGLIBA(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ELINPCALGKH_POICFAGLIBA_OFFSET))(this, GMMOMGHMCJI);
	}
};
