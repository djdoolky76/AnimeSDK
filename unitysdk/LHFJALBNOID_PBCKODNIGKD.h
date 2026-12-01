#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBJOOIMMPDP.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class LHFJALBNOID;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class TacticalCombatCameraConfig; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LHFJALBNOID_PBCKODNIGKD_AEDNHBCKKAH_OFFSET UNITYSDK_OFFSET(0x12E463A0)
#define LHFJALBNOID_PBCKODNIGKD_CHPJLMKLJBG_OFFSET UNITYSDK_OFFSET(0x12E45F70)
#define LHFJALBNOID_PBCKODNIGKD_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x12E46250)
#define LHFJALBNOID_PBCKODNIGKD_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x12E46400)
#define LHFJALBNOID_PBCKODNIGKD_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x12E461F0)
#define LHFJALBNOID_PBCKODNIGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E45F60)

inline static constexpr unsigned int LHFJALBNOID_PBCKODNIGKD_TypeDefinitionIndex = 42660;

class LHFJALBNOID_PBCKODNIGKD : public ::System::Object
{
public:
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x10
	::MoleMole::Cameras::TacticalCombatCameraConfig* HBJOMBHDEDL; // 0x18
	::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC; // 0x20
	::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>* BBECELMJMIA; // 0x28
	::LHFJALBNOID* FNBOEMNMCMG; // 0x30
	::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>* NHMLGPOHIIM; // 0x38
	::PipelineCamera::WorldBasicCameraDataDeltaFlag NGAIGHJHEMH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_PBCKODNIGKD__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData CHPJLMKLJBG(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + LHFJALBNOID_PBCKODNIGKD_CHPJLMKLJBG_OFFSET))(this, JFOCNGJBBPF);
	}

	::PipelineCamera::ICameraDataBlender* OKJPKJMGLEJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + LHFJALBNOID_PBCKODNIGKD_OKJPKJMGLEJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_PBCKODNIGKD_MMBNFDMKKKG_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* AEDNHBCKKAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + LHFJALBNOID_PBCKODNIGKD_AEDNHBCKKAH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LHFJALBNOID_PBCKODNIGKD_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}
};
