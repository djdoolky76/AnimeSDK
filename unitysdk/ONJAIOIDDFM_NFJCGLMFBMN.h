#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class ONJAIOIDDFM_IJJGNCLBLME;

#define ONJAIOIDDFM_NFJCGLMFBMN_HKNBMECMNHO_OFFSET UNITYSDK_OFFSET(0x192823D0)
#define ONJAIOIDDFM_NFJCGLMFBMN__CTOR_OFFSET UNITYSDK_OFFSET(0x192823C0)

inline static constexpr unsigned int ONJAIOIDDFM_NFJCGLMFBMN_TypeDefinitionIndex = 66803;

class ONJAIOIDDFM_NFJCGLMFBMN : public ::System::Object
{
public:
	::ONJAIOIDDFM_IJJGNCLBLME* JOKIHLJDNPP; // 0x10
	::UnityEngine::Vector3 HOMIGDEJMBP; // 0x18
	::UnityEngine::Quaternion IHNBCEJEIAO; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJAIOIDDFM_NFJCGLMFBMN__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData HKNBMECMNHO(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> OOFOCBNMLHG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + ONJAIOIDDFM_NFJCGLMFBMN_HKNBMECMNHO_OFFSET))(this, OOFOCBNMLHG);
	}
};
