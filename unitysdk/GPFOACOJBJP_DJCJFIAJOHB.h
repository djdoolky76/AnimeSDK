#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class OPNODLCIMAE;

#define GPFOACOJBJP_DJCJFIAJOHB_NJMDGAHEICE_OFFSET UNITYSDK_OFFSET(0x1789F430)
#define GPFOACOJBJP_DJCJFIAJOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1789F420)

inline static constexpr unsigned int GPFOACOJBJP_DJCJFIAJOHB_TypeDefinitionIndex = 80118;

class GPFOACOJBJP_DJCJFIAJOHB : public ::System::Object
{
public:
	::OPNODLCIMAE* HAJNECEJBNO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_DJCJFIAJOHB__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData NJMDGAHEICE(::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData> JFOCNGJBBPF)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>))((::PBYTE)hIl2Cpp + GPFOACOJBJP_DJCJFIAJOHB_NJMDGAHEICE_OFFSET))(this, JFOCNGJBBPF);
	}
};
