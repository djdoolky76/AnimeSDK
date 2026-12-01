#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class ONJAIOIDDFM_DAKKHJPNOJK;

#define ONJAIOIDDFM_CFOAHFFIGIJ_MABLPCNIIJN_OFFSET UNITYSDK_OFFSET(0x116C7600)
#define ONJAIOIDDFM_CFOAHFFIGIJ_NLPJJMCMNAM_OFFSET UNITYSDK_OFFSET(0x116C7710)
#define ONJAIOIDDFM_CFOAHFFIGIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x116C75F0)

inline static constexpr unsigned int ONJAIOIDDFM_CFOAHFFIGIJ_TypeDefinitionIndex = 66801;

class ONJAIOIDDFM_CFOAHFFIGIJ : public ::System::Object
{
public:
	::ONJAIOIDDFM_DAKKHJPNOJK* JOKIHLJDNPP; // 0x10
	::System::Boolean JCKJDMPNOKN; // 0x18
	::System::Byte _padding0[0x3];
	::UnityEngine::Quaternion IHNBCEJEIAO; // 0x1C
	::UnityEngine::Vector3 HOMIGDEJMBP; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJAIOIDDFM_CFOAHFFIGIJ__CTOR_OFFSET))(this);
	}

	::System::Void MABLPCNIIJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJAIOIDDFM_CFOAHFFIGIJ_MABLPCNIIJN_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData NLPJJMCMNAM(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> OOFOCBNMLHG)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + ONJAIOIDDFM_CFOAHFFIGIJ_NLPJJMCMNAM_OFFSET))(this, OOFOCBNMLHG);
	}
};
