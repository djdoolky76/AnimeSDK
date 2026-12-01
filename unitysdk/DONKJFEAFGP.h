#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIDPDOOOECN.h"
#include "unitysdk/MoleMole/NAPInput/Attitude.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"

#define DONKJFEAFGP_AFFOKDGKBDE_OFFSET UNITYSDK_OFFSET(0x1AE966D0)
#define DONKJFEAFGP_AFMMAJEFLNN_OFFSET UNITYSDK_OFFSET(0x1AE96930)
#define DONKJFEAFGP_ANFHKEDEECD_OFFSET UNITYSDK_OFFSET(0x1AE97480)
#define DONKJFEAFGP_BDNOCIKBHPB_OFFSET UNITYSDK_OFFSET(0x1AE96B10)
#define DONKJFEAFGP_BGKJKCBHCKO_OFFSET UNITYSDK_OFFSET(0x1AE96E50)
#define DONKJFEAFGP_CJBMBDGFMNP_OFFSET UNITYSDK_OFFSET(0x1AE973A0)
#define DONKJFEAFGP_CJONDIGLFMO_OFFSET UNITYSDK_OFFSET(0x1AE973E0)
#define DONKJFEAFGP_DCPLLBIOGIF_OFFSET UNITYSDK_OFFSET(0x1AE973C0)
#define DONKJFEAFGP_ECIMEOGAJEM_OFFSET UNITYSDK_OFFSET(0x1AE97420)
#define DONKJFEAFGP_ELODEBKKPLN_OFFSET UNITYSDK_OFFSET(0x1AE96670)
#define DONKJFEAFGP_FBCBFPJBBBF_OFFSET UNITYSDK_OFFSET(0x1AE974A0)
#define DONKJFEAFGP_FFKJEJNCODB_OFFSET UNITYSDK_OFFSET(0x1AE97550)
#define DONKJFEAFGP_GLPOKJDGJKH_OFFSET UNITYSDK_OFFSET(0x1AE97150)
#define DONKJFEAFGP_IBOPLKDMAGB_OFFSET UNITYSDK_OFFSET(0x1AE97400)
#define DONKJFEAFGP_IGPPGBCNHEF_OFFSET UNITYSDK_OFFSET(0x1AE974C0)
#define DONKJFEAFGP_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1AE962D0)
#define DONKJFEAFGP_INDIAOKBBGI_OFFSET UNITYSDK_OFFSET(0x1AE97460)
#define DONKJFEAFGP_KHAGAGJEEBB_OFFSET UNITYSDK_OFFSET(0x1AE97440)
#define DONKJFEAFGP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1AE974E0)
#define DONKJFEAFGP_OEJCPEBKLFN_OFFSET UNITYSDK_OFFSET(0x1AE96870)
#define DONKJFEAFGP_PJOLKHMMNML_OFFSET UNITYSDK_OFFSET(0x1AE97570)
#define DONKJFEAFGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE95F00)

inline static constexpr unsigned int DONKJFEAFGP_TypeDefinitionIndex = 50667;

class DONKJFEAFGP : public ::EIDPDOOOECN
{
public:
	::System::Single HLCFDKAAFDP; // 0x10
	::MoleMole::NAPInput::Attitude _CENMBEJEMAG_k__BackingField; // 0x14
	::System::Single FMCPBKLFGKJ; // 0x30
	::MoleMole::NAPInput::Attitude _HKINCACDCDN_k__BackingField; // 0x34
	::MoleMole::NAPInput::Attitude _JAPIPLBHMOD_k__BackingField; // 0x50
	::UnityEngine::Vector3 LNAKIJDCKKF; // 0x6C
	::MoleMole::NAPInput::Attitude _HKMIPKGJFHH_k__BackingField; // 0x78
	::MoleMole::NAPInput::Attitude _KMCPLNBOLIC_k__BackingField; // 0x94
	::MoleMole::NAPInput::Attitude _JGGMEFOCDKK_k__BackingField; // 0xB0
	::UnityEngine::Quaternion MMMMNOOBHCP; // 0xCC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP__CTOR_OFFSET))(this);
	}

	::MoleMole::NAPInput::IMUData INCCCDJNING(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::MoleMole::NAPInput::IMUData(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + DONKJFEAFGP_INCCCDJNING_OFFSET))(this, PDMNIFPMHAK);
	}

	::System::Void CJBMBDGFMNP(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + DONKJFEAFGP_CJBMBDGFMNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DCPLLBIOGIF(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + DONKJFEAFGP_DCPLLBIOGIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CJONDIGLFMO(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + DONKJFEAFGP_CJONDIGLFMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::NAPInput::Attitude IBOPLKDMAGB()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_IBOPLKDMAGB_OFFSET))(this);
	}

	::MoleMole::NAPInput::Attitude ECIMEOGAJEM()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_ECIMEOGAJEM_OFFSET))(this);
	}

	::System::Void KHAGAGJEEBB(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + DONKJFEAFGP_KHAGAGJEEBB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AFFOKDGKBDE(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DONKJFEAFGP_AFFOKDGKBDE_OFFSET))(this, FFLAIGAGAOP, JIFKLPMPILA);
	}

	::System::Void INDIAOKBBGI(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + DONKJFEAFGP_INDIAOKBBGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::NAPInput::Attitude ANFHKEDEECD()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_ANFHKEDEECD_OFFSET))(this);
	}

	::System::Single ELODEBKKPLN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DONKJFEAFGP_ELODEBKKPLN_OFFSET))(this, JIFKLPMPILA);
	}

	::MoleMole::NAPInput::Attitude FBCBFPJBBBF()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_FBCBFPJBBBF_OFFSET))(this);
	}

	::System::Void GLPOKJDGJKH(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DONKJFEAFGP_GLPOKJDGJKH_OFFSET))(this, FFLAIGAGAOP, JIFKLPMPILA);
	}

	::System::Void OEJCPEBKLFN(::UnityEngine::Vector3 FFOHGODGLAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DONKJFEAFGP_OEJCPEBKLFN_OFFSET))(this, FFOHGODGLAL);
	}

	::System::Void IGPPGBCNHEF(::MoleMole::NAPInput::Attitude HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NAPInput::Attitude))((::PBYTE)hIl2Cpp + DONKJFEAFGP_IGPPGBCNHEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void BGKJKCBHCKO(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DONKJFEAFGP_BGKJKCBHCKO_OFFSET))(this, FFLAIGAGAOP, JIFKLPMPILA);
	}

	::System::Void AFMMAJEFLNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_AFMMAJEFLNN_OFFSET))(this);
	}

	::MoleMole::NAPInput::Attitude FFKJEJNCODB()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_FFKJEJNCODB_OFFSET))(this);
	}

	::MoleMole::NAPInput::Attitude PJOLKHMMNML()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + DONKJFEAFGP_PJOLKHMMNML_OFFSET))(this);
	}

	::System::Void BDNOCIKBHPB(::UnityEngine::Vector3 FFLAIGAGAOP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DONKJFEAFGP_BDNOCIKBHPB_OFFSET))(this, FFLAIGAGAOP, JIFKLPMPILA);
	}
};
