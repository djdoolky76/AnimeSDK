#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIDPDOOOECN.h"
#include "unitysdk/MoleMole/NAPInput/Attitude.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LFCHDJAPPGM_EFMCFNOJEDC;

#define LFCHDJAPPGM_AFFOKDGKBDE_OFFSET UNITYSDK_OFFSET(0x19785BD0)
#define LFCHDJAPPGM_BBGPOIJPALK_OFFSET UNITYSDK_OFFSET(0x19786090)
#define LFCHDJAPPGM_BHIBAKJPEID_OFFSET UNITYSDK_OFFSET(0x19786050)
#define LFCHDJAPPGM_DCPLLBIOGIF_OFFSET UNITYSDK_OFFSET(0x19786010)
#define LFCHDJAPPGM_EIAMIADLHOA_OFFSET UNITYSDK_OFFSET(0x19785990)
#define LFCHDJAPPGM_FFKJEJNCODB_OFFSET UNITYSDK_OFFSET(0x19786070)
#define LFCHDJAPPGM_FPOCCCLHBHL_OFFSET UNITYSDK_OFFSET(0x19786380)
#define LFCHDJAPPGM_GHLEKGNFLAL_OFFSET UNITYSDK_OFFSET(0x19785D60)
#define LFCHDJAPPGM_GLCFJDIAPPK_OFFSET UNITYSDK_OFFSET(0x19786030)
#define LFCHDJAPPGM_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x19785A00)
#define LFCHDJAPPGM_KDNJAEPCAIO_OFFSET UNITYSDK_OFFSET(0x19785FF0)
#define LFCHDJAPPGM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19785E70)
#define LFCHDJAPPGM__CTOR_OFFSET UNITYSDK_OFFSET(0x197857E0)

inline static constexpr unsigned int LFCHDJAPPGM_TypeDefinitionIndex = 39476;

class LFCHDJAPPGM : public ::EIDPDOOOECN
{
public:
	::LFCHDJAPPGM_EFMCFNOJEDC* FNLFEAPIELI; // 0x10
	::MoleMole::NAPInput::Attitude _HKMIPKGJFHH_k__BackingField; // 0x18
	::MoleMole::NAPInput::Attitude _DGPNJHFMJAE_k__BackingField; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHDJAPPGM__CTOR_OFFSET))(this);
	}

	::MoleMole::NAPInput::IMUData INCCCDJNING(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::MoleMole::NAPInput::IMUData(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_INCCCDJNING_OFFSET))(this, PDMNIFPMHAK);
	}

	::System::Void EIAMIADLHOA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_EIAMIADLHOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void AFFOKDGKBDE(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_AFFOKDGKBDE_OFFSET))(this, FFLAIGAGAOP, JIFKLPMPILA);
	}

	::System::Single KDNJAEPCAIO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_KDNJAEPCAIO_OFFSET))(this);
	}

	::System::Void DCPLLBIOGIF(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_DCPLLBIOGIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::NAPInput::Attitude GLCFJDIAPPK()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_GLCFJDIAPPK_OFFSET))(this);
	}

	::System::Void BHIBAKJPEID(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_BHIBAKJPEID_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHLEKGNFLAL(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_GHLEKGNFLAL_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL, JIFKLPMPILA);
	}

	::MoleMole::NAPInput::Attitude FFKJEJNCODB()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_FFKJEJNCODB_OFFSET))(this);
	}

	::System::Void BBGPOIJPALK(::UnityEngine::Quaternion ONEIIIIMNCI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_BBGPOIJPALK_OFFSET))(this, ONEIIIIMNCI);
	}

	::System::Void FPOCCCLHBHL(::UnityEngine::Quaternion GDEPMPCJAEA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LFCHDJAPPGM_FPOCCCLHBHL_OFFSET))(this, GDEPMPCJAEA);
	}
};
