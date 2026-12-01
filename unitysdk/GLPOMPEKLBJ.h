#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMAKPIEHDDO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/OLBMCILNCPN.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class AdvancedCollisionConfigData; }

#define GLPOMPEKLBJ_CEAEHPIBHCH_OFFSET UNITYSDK_OFFSET(0x12DB60E0)
#define GLPOMPEKLBJ_CELNPOJKHFJ_OFFSET UNITYSDK_OFFSET(0x12DB3EC0)
#define GLPOMPEKLBJ_DMCNDPPKLIB_OFFSET UNITYSDK_OFFSET(0x12DB57A0)
#define GLPOMPEKLBJ_EJPCJAIJOPH_OFFSET UNITYSDK_OFFSET(0x12DB5040)
#define GLPOMPEKLBJ_INCCCDJNING_1_OFFSET UNITYSDK_OFFSET(0x12DB5050)
#define GLPOMPEKLBJ_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x12DB4550)
#define GLPOMPEKLBJ_JBFAMKJIHEK_OFFSET UNITYSDK_OFFSET(0x12DB4420)
#define GLPOMPEKLBJ_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x12DB55F0)
#define GLPOMPEKLBJ_PMLNODICJCM_OFFSET UNITYSDK_OFFSET(0x12DB56C0)
#define GLPOMPEKLBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB3EB0)

inline static constexpr unsigned int GLPOMPEKLBJ_TypeDefinitionIndex = 73436;

class GLPOMPEKLBJ : public ::System::Object
{
public:
	// static const ::System::Single NNLPIPKDDMF; // 0x0
	::UnityEngine::RaycastHit CLKAFAINANE; // 0x10
	::System::Single OCKGJMDGMPG; // 0x44
	::System::Single HNCPHJPDGNK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ__CTOR_OFFSET))(this);
	}

	static ::System::Void CELNPOJKHFJ(::System::Single DIFJFICKFNC, ::UnityEngine::RaycastHit& BPGMPLOGCDE, ::System::Single& AJGEIPNHMJD, ::System::Single& KBPFPKJEHCA, ::UnityEngine::RaycastHit& EEOABKJAMFL, ::System::Single JIFKLPMPILA, ::MoleMole::AdvancedCollisionConfigData*& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::System::Single, ::UnityEngine::RaycastHit&, ::System::Single&, ::System::Single&, ::UnityEngine::RaycastHit&, ::System::Single, ::MoleMole::AdvancedCollisionConfigData*&))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_CELNPOJKHFJ_OFFSET))(DIFJFICKFNC, BPGMPLOGCDE, AJGEIPNHMJD, KBPFPKJEHCA, EEOABKJAMFL, JIFKLPMPILA, HBJOMBHDEDL);
	}

	static ::System::Boolean JBFAMKJIHEK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_JBFAMKJIHEK_OFFSET))();
	}

	static ::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO, ::System::Single CDGPNIOOCFD, ::System::Single JIFKLPMPILA, ::OLBMCILNCPN& BAOFJNDGGCL, ::MoleMole::AdvancedCollisionConfigData* HBJOMBHDEDL)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PipelineCamera::WorldBasicCameraData, ::System::Single, ::System::Single, ::OLBMCILNCPN&, ::MoleMole::AdvancedCollisionConfigData*))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_INCCCDJNING_OFFSET))(EKMFHPHGGOO, CDGPNIOOCFD, JIFKLPMPILA, BAOFJNDGGCL, HBJOMBHDEDL);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> EJPCJAIJOPH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::System::Single))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_EJPCJAIJOPH_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void INCCCDJNING_1(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_INCCCDJNING_1_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	static ::System::Single PMLNODICJCM(::System::Single GJELIDNFEDH, ::System::Single EBLANLPODKA, ::AMAKPIEHDDO NKEKHKDPNKD)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::AMAKPIEHDDO))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_PMLNODICJCM_OFFSET))(GJELIDNFEDH, EBLANLPODKA, NKEKHKDPNKD);
	}

	static ::System::Single DMCNDPPKLIB(::UnityEngine::Vector3& HGPMHHLBDIO, ::UnityEngine::Vector3& HBHHODEKPDB, ::UnityEngine::Vector3& KMDOHAOPIJJ, ::System::Single IDOJBMANCJL, ::System::Single NBLMFJGGNOO, ::System::Single LFKMPKGHPGF, ::MoleMole::AdvancedCollisionConfigData*& HBJOMBHDEDL, ::AMAKPIEHDDO CHFJNKIPPIG)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::System::Single, ::System::Single, ::MoleMole::AdvancedCollisionConfigData*&, ::AMAKPIEHDDO))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_DMCNDPPKLIB_OFFSET))(HGPMHHLBDIO, HBHHODEKPDB, KMDOHAOPIJJ, IDOJBMANCJL, NBLMFJGGNOO, LFKMPKGHPGF, HBJOMBHDEDL, CHFJNKIPPIG);
	}

	::MoleMole::AdvancedCollisionConfigData* OLCNOHFOOAE()
	{
		return ((::MoleMole::AdvancedCollisionConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_OLCNOHFOOAE_OFFSET))(this);
	}

	static ::System::Single CEAEHPIBHCH(::UnityEngine::Vector3& HGPMHHLBDIO, ::UnityEngine::Vector3& HBHHODEKPDB, ::System::Single IDOJBMANCJL, ::MoleMole::AdvancedCollisionConfigData*& HBJOMBHDEDL, ::UnityEngine::RaycastHit& JFGPMNMFAHA)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::MoleMole::AdvancedCollisionConfigData*&, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + GLPOMPEKLBJ_CEAEHPIBHCH_OFFSET))(HGPMHHLBDIO, HBHHODEKPDB, IDOJBMANCJL, HBJOMBHDEDL, JFGPMNMFAHA);
	}
};
