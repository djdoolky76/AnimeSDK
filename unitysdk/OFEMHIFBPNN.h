#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/NAPInput/Attitude.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class FEOMBPPLGCE;
class GMPDLIGGBPA;
class IBNOACKPKME;
class JEJKFIGODBH;
class LFCHDJAPPGM;

#define OFEMHIFBPNN_BKEPMNNPPLM_OFFSET UNITYSDK_OFFSET(0x11F843C0)
#define OFEMHIFBPNN_CLLAIFPHPKF_OFFSET UNITYSDK_OFFSET(0x11F84FF0)
#define OFEMHIFBPNN_DEBDLNBNNJD_OFFSET UNITYSDK_OFFSET(0x11F853A0)
#define OFEMHIFBPNN_DIFLHCOOEGP_OFFSET UNITYSDK_OFFSET(0x11F852F0)
#define OFEMHIFBPNN_EIAMIADLHOA_OFFSET UNITYSDK_OFFSET(0x11F84290)
#define OFEMHIFBPNN_EMKFDNGNIKG_OFFSET UNITYSDK_OFFSET(0x11F85310)
#define OFEMHIFBPNN_FFKJEJNCODB_OFFSET UNITYSDK_OFFSET(0x11F84ED0)
#define OFEMHIFBPNN_FPOCCCLHBHL_OFFSET UNITYSDK_OFFSET(0x11F84AE0)
#define OFEMHIFBPNN_GLCFJDIAPPK_OFFSET UNITYSDK_OFFSET(0x11F84AA0)
#define OFEMHIFBPNN_HNEPDFHJCIM_OFFSET UNITYSDK_OFFSET(0x11F84AD0)
#define OFEMHIFBPNN_IEGCMPLEPFJ_OFFSET UNITYSDK_OFFSET(0x11F85080)
#define OFEMHIFBPNN_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x11F843F0)
#define OFEMHIFBPNN_IPNHJNHBLCP_OFFSET UNITYSDK_OFFSET(0x11F84A70)
#define OFEMHIFBPNN_KDNJAEPCAIO_OFFSET UNITYSDK_OFFSET(0x11F84260)
#define OFEMHIFBPNN_KOAIKBPGPFB_OFFSET UNITYSDK_OFFSET(0x11F84320)
#define OFEMHIFBPNN_KODEJKJKKIL_OFFSET UNITYSDK_OFFSET(0x11F85330)
#define OFEMHIFBPNN_MDINIFJLAJK_OFFSET UNITYSDK_OFFSET(0x11F850A0)
#define OFEMHIFBPNN_MKLJIDAGNHH_OFFSET UNITYSDK_OFFSET(0x11F85430)
#define OFEMHIFBPNN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x11F84F00)
#define OFEMHIFBPNN_PJHEKNLLMCH_OFFSET UNITYSDK_OFFSET(0x11F853C0)
#define OFEMHIFBPNN__CTOR_OFFSET UNITYSDK_OFFSET(0x11F84110)

inline static constexpr unsigned int OFEMHIFBPNN_TypeDefinitionIndex = 60513;

class OFEMHIFBPNN : public ::System::Object
{
public:
	::LFCHDJAPPGM* GKPIPAJEMBF; // 0x10
	::IBNOACKPKME* EBCCEHNPDAP; // 0x18
	::GMPDLIGGBPA* DFJHNMOPAKJ; // 0x20
	::FEOMBPPLGCE* EIIHKKABHOE; // 0x28
	::JEJKFIGODBH* LMKCDBPMAPC; // 0x30
	::UnityEngine::Vector3 _EEHDPOLJEAL_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN__CTOR_OFFSET))(this);
	}

	::System::Single KDNJAEPCAIO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_KDNJAEPCAIO_OFFSET))(this);
	}

	::System::Void EIAMIADLHOA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_EIAMIADLHOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KOAIKBPGPFB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_KOAIKBPGPFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 BKEPMNNPPLM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_BKEPMNNPPLM_OFFSET))(this);
	}

	::MoleMole::NAPInput::IMUData INCCCDJNING(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::MoleMole::NAPInput::IMUData(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_INCCCDJNING_OFFSET))(this, PDMNIFPMHAK);
	}

	::UnityEngine::Vector3 IPNHJNHBLCP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_IPNHJNHBLCP_OFFSET))(this);
	}

	::MoleMole::NAPInput::Attitude GLCFJDIAPPK()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_GLCFJDIAPPK_OFFSET))(this);
	}

	::System::Void HNEPDFHJCIM(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_HNEPDFHJCIM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FPOCCCLHBHL(::UnityEngine::Quaternion GDEPMPCJAEA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_FPOCCCLHBHL_OFFSET))(this, GDEPMPCJAEA);
	}

	::MoleMole::NAPInput::Attitude FFKJEJNCODB()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_FFKJEJNCODB_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_OCBKAGJIFII_OFFSET))(this);
	}

	::UnityEngine::Vector3 CLLAIFPHPKF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_CLLAIFPHPKF_OFFSET))(this);
	}

	::System::Single IEGCMPLEPFJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_IEGCMPLEPFJ_OFFSET))(this);
	}

	::System::Void MDINIFJLAJK(::UnityEngine::Vector3 FFOHGODGLAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_MDINIFJLAJK_OFFSET))(this, FFOHGODGLAL);
	}

	::UnityEngine::Vector3 DIFLHCOOEGP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_DIFLHCOOEGP_OFFSET))(this);
	}

	::System::Single EMKFDNGNIKG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_EMKFDNGNIKG_OFFSET))(this);
	}

	::System::Void KODEJKJKKIL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_KODEJKJKKIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single DEBDLNBNNJD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_DEBDLNBNNJD_OFFSET))(this);
	}

	::System::Void PJHEKNLLMCH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_PJHEKNLLMCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MKLJIDAGNHH(::UnityEngine::Vector3 DEGAHHEJNBE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OFEMHIFBPNN_MKLJIDAGNHH_OFFSET))(this, DEGAHHEJNBE);
	}
};
