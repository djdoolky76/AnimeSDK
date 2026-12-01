#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIDPDOOOECN.h"
#include "unitysdk/MoleMole/NAPInput/Attitude.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"

#define ABAMAHMKNKO_ABDJFPCCOAF_OFFSET UNITYSDK_OFFSET(0x1CE61B10)
#define ABAMAHMKNKO_AFFOKDGKBDE_OFFSET UNITYSDK_OFFSET(0x1CE616E0)
#define ABAMAHMKNKO_AFMMAJEFLNN_OFFSET UNITYSDK_OFFSET(0x1CE61940)
#define ABAMAHMKNKO_BELIKMHHKBG_OFFSET UNITYSDK_OFFSET(0x1CE61EA0)
#define ABAMAHMKNKO_CHCFCDCPPIG_OFFSET UNITYSDK_OFFSET(0x1CE621E0)
#define ABAMAHMKNKO_COKAODFBCDP_OFFSET UNITYSDK_OFFSET(0x1CE61F00)
#define ABAMAHMKNKO_EIAFIAKMGJA_OFFSET UNITYSDK_OFFSET(0x1CE621A0)
#define ABAMAHMKNKO_ELODEBKKPLN_OFFSET UNITYSDK_OFFSET(0x1CE61680)
#define ABAMAHMKNKO_FMBGOCDEKCL_OFFSET UNITYSDK_OFFSET(0x1CE61EE0)
#define ABAMAHMKNKO_GJMNCGCPJGP_OFFSET UNITYSDK_OFFSET(0x1CE61EC0)
#define ABAMAHMKNKO_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1CE61390)
#define ABAMAHMKNKO_KGNKAOILEGL_OFFSET UNITYSDK_OFFSET(0x1CE61F20)
#define ABAMAHMKNKO_NOEMEDKPJGM_OFFSET UNITYSDK_OFFSET(0x1CE621C0)
#define ABAMAHMKNKO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1CE61F40)
#define ABAMAHMKNKO_OEJCPEBKLFN_OFFSET UNITYSDK_OFFSET(0x1CE61870)
#define ABAMAHMKNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE60FC0)

inline static constexpr unsigned int ABAMAHMKNKO_TypeDefinitionIndex = 67979;

class ABAMAHMKNKO : public ::EIDPDOOOECN
{
public:
	::System::Single HLCFDKAAFDP; // 0x10
	::MoleMole::NAPInput::Attitude _BCAODKPAKCM_k__BackingField; // 0x14
	::MoleMole::NAPInput::Attitude _LHIMBNPFDIF_k__BackingField; // 0x30
	::System::Single FMCPBKLFGKJ; // 0x4C
	::UnityEngine::Quaternion MMMMNOOBHCP; // 0x50
	::MoleMole::NAPInput::Attitude _BGOMNBIPMCC_k__BackingField; // 0x60
	::MoleMole::NAPInput::Attitude _IDHANFGIIFE_k__BackingField; // 0x7C
	::UnityEngine::Vector3 LNAKIJDCKKF; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAMAHMKNKO__CTOR_OFFSET))(this);
	}

	::MoleMole::NAPInput::IMUData INCCCDJNING(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::MoleMole::NAPInput::IMUData(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_INCCCDJNING_OFFSET))(this, PDMNIFPMHAK);
	}

	::MoleMole::NAPInput::Attitude BELIKMHHKBG()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_BELIKMHHKBG_OFFSET))(this);
	}

	::System::Void AFMMAJEFLNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_AFMMAJEFLNN_OFFSET))(this);
	}

	::MoleMole::NAPInput::Attitude GJMNCGCPJGP()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_GJMNCGCPJGP_OFFSET))(this);
	}

	::System::Void ABDJFPCCOAF(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_ABDJFPCCOAF_OFFSET))(this, FFLAIGAGAOP, JIFKLPMPILA);
	}

	::System::Void FMBGOCDEKCL(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_FMBGOCDEKCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single ELODEBKKPLN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_ELODEBKKPLN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void COKAODFBCDP(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_COKAODFBCDP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KGNKAOILEGL(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_KGNKAOILEGL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void OEJCPEBKLFN(::UnityEngine::Vector3 FFOHGODGLAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_OEJCPEBKLFN_OFFSET))(this, FFOHGODGLAL);
	}

	::MoleMole::NAPInput::Attitude EIAFIAKMGJA()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_EIAFIAKMGJA_OFFSET))(this);
	}

	::System::Void AFFOKDGKBDE(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_AFFOKDGKBDE_OFFSET))(this, FFLAIGAGAOP, JIFKLPMPILA);
	}

	::MoleMole::NAPInput::Attitude NOEMEDKPJGM()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_NOEMEDKPJGM_OFFSET))(this);
	}

	::System::Void CHCFCDCPPIG(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + ABAMAHMKNKO_CHCFCDCPPIG_OFFSET))(this, HNKPIJBBEMN);
	}
};
