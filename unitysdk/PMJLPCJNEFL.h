#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBGFJNJPIM.h"
#include "unitysdk/NAKPCBPEFHN.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class OFFBGNKNMLL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }

#define PMJLPCJNEFL_AMKGIBGKPGA_OFFSET UNITYSDK_OFFSET(0x153B82C0)
#define PMJLPCJNEFL_CNDMDIMJAFP_OFFSET UNITYSDK_OFFSET(0x153B82F0)
#define PMJLPCJNEFL_COABOBCGFNC_OFFSET UNITYSDK_OFFSET(0x153B8380)
#define PMJLPCJNEFL_DHAMEKOAKAO_OFFSET UNITYSDK_OFFSET(0x153B7970)
#define PMJLPCJNEFL_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x153B8640)
#define PMJLPCJNEFL_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x153B8500)
#define PMJLPCJNEFL_EEMCCJOLDJO_OFFSET UNITYSDK_OFFSET(0x153B8260)
#define PMJLPCJNEFL_FMKGINKPOLP_OFFSET UNITYSDK_OFFSET(0x153B83C0)
#define PMJLPCJNEFL_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x153B85B0)
#define PMJLPCJNEFL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x153B7840)
#define PMJLPCJNEFL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x153B7BC0)
#define PMJLPCJNEFL_MCMIGHHHPHA_OFFSET UNITYSDK_OFFSET(0x153B86E0)
#define PMJLPCJNEFL_MFIJONEOLEI_OFFSET UNITYSDK_OFFSET(0x153B7B30)
#define PMJLPCJNEFL_NJMMHABHMBF_OFFSET UNITYSDK_OFFSET(0x153B8390)
#define PMJLPCJNEFL_NKLEFPCKHJF_OFFSET UNITYSDK_OFFSET(0x153B85A0)
#define PMJLPCJNEFL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x153B7AD0)
#define PMJLPCJNEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x153B83B0)

inline static constexpr unsigned int PMJLPCJNEFL_TypeDefinitionIndex = 94911;

class PMJLPCJNEFL : public ::NAKPCBPEFHN
{
public:
	::MoleMole::Battle::Entity* NLGAOEKAKDI; // 0x50
	::MoleMole::Config::ConfigPosRot* DJODHHFPIAE; // 0x58
	::MoleMole::Battle::Entity* OHLIAOLEKOE; // 0x60
	::UnityEngine::Vector3 KBEOIPGIEMA; // 0x68
	::UnityEngine::Vector3 JDCIMGLKAKM; // 0x74
	::System::Single LCENFNPEEKJ; // 0x80
	::UnityEngine::Vector3 CPMPJPMLDEK; // 0x84
	::BPBGFJNJPIM NPBHDJJHKCL; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::OFFBGNKNMLL* HBJOMBHDEDL, ::MoleMole::Battle::Entity* NLGAOEKAKDI)
	{
		return ((::System::Void(*)(::PVOID, ::OFFBGNKNMLL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_KBMCCJFGBFI_OFFSET))(this, HBJOMBHDEDL, NLGAOEKAKDI);
	}

	::System::Void DHAMEKOAKAO(::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Vector3 OFPKANOIGHM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_DHAMEKOAKAO_OFFSET))(this, DLKFGBDLMKG, DPMGKOELAAK, OFPKANOIGHM);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void MFIJONEOLEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_MFIJONEOLEI_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single MIJLKPIOEDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_LNGEAACMLEP_OFFSET))(this, MIJLKPIOEDA);
	}

	::System::Void CNDMDIMJAFP(::MoleMole::Battle::Entity* OHLIAOLEKOE, ::MoleMole::Config::ConfigPosRot* DJODHHFPIAE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigPosRot*))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_CNDMDIMJAFP_OFFSET))(this, OHLIAOLEKOE, DJODHHFPIAE);
	}

	::UnityEngine::Vector3 AMKGIBGKPGA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_AMKGIBGKPGA_OFFSET))(this);
	}

	::UnityEngine::Quaternion EEMCCJOLDJO()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_EEMCCJOLDJO_OFFSET))(this);
	}

	::System::Boolean COABOBCGFNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_COABOBCGFNC_OFFSET))(this);
	}

	::UnityEngine::Vector3 NJMMHABHMBF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_NJMMHABHMBF_OFFSET))(this);
	}

	::System::Void FMKGINKPOLP(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI, ::UnityEngine::Vector3 JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_FMKGINKPOLP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NKLEFPCKHJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_NKLEFPCKHJF_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::OFFBGNKNMLL* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::OFFBGNKNMLL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void MCMIGHHHPHA(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::MoleMole::Config::ConfigPosRot* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigPosRot*))((::PBYTE)hIl2Cpp + PMJLPCJNEFL_MCMIGHHHPHA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
