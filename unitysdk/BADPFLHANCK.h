#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Variable_2.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

class GKDONHBHEPK;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define BADPFLHANCK_BPDCOOLFEHP_OFFSET UNITYSDK_OFFSET(0x13AA1C70)
#define BADPFLHANCK_EJDBLNCNPII_OFFSET UNITYSDK_OFFSET(0x13AA1B80)
#define BADPFLHANCK_IGBJPLONOJB_1_OFFSET UNITYSDK_OFFSET(0x13AA1AB0)
#define BADPFLHANCK_IGBJPLONOJB_2_OFFSET UNITYSDK_OFFSET(0x13AA1AE0)
#define BADPFLHANCK_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x13AA1A70)
#define BADPFLHANCK_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x13AA1EE0)
#define BADPFLHANCK_MAOHLOJOIJD_OFFSET UNITYSDK_OFFSET(0x13AA1C10)
#define BADPFLHANCK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13AA1B10)
#define BADPFLHANCK__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA1B30)

inline static constexpr unsigned int BADPFLHANCK_TypeDefinitionIndex = 64790;

class BADPFLHANCK : public ::System::Object
{
public:
	::Foundation::Variable_2<::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>> PDHMJIMBMNM; // 0x10
	::System::Byte _padding0[0x38];
	::GKDONHBHEPK* BCMCLLGOMBF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADPFLHANCK__CTOR_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::PipelineCamera::WorldBasicCameraData& MBEGGHCLOND, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BADPFLHANCK_IGBJPLONOJB_OFFSET))(this, MBEGGHCLOND, BJCKCDIOOCC);
	}

	::System::Void IGBJPLONOJB_1(::System::Func_1<::PipelineCamera::WorldBasicCameraData>* KOOCEKNKGOL, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BADPFLHANCK_IGBJPLONOJB_1_OFFSET))(this, KOOCEKNKGOL, BJCKCDIOOCC);
	}

	::System::Void IGBJPLONOJB_2(::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>* BKHPHOIMFML, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BADPFLHANCK_IGBJPLONOJB_2_OFFSET))(this, BKHPHOIMFML, BJCKCDIOOCC);
	}

	::System::Void OCBKAGJIFII(::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BADPFLHANCK_OCBKAGJIFII_OFFSET))(this, BJCKCDIOOCC);
	}

	::System::Void EJDBLNCNPII(::PipelineCamera::WorldBasicCameraData& MBEGGHCLOND, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BADPFLHANCK_EJDBLNCNPII_OFFSET))(this, MBEGGHCLOND, BJCKCDIOOCC);
	}

	::System::Boolean MAOHLOJOIJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BADPFLHANCK_MAOHLOJOIJD_OFFSET))(this);
	}

	::System::Void BPDCOOLFEHP(::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + BADPFLHANCK_BPDCOOLFEHP_OFFSET))(this, BJCKCDIOOCC);
	}

	::PipelineCamera::WorldBasicCameraData LKFGEHPMPCB(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + BADPFLHANCK_LKFGEHPMPCB_OFFSET))(this, JFOCNGJBBPF);
	}
};
