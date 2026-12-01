#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class GPFOACOJBJP;
class OPNODLCIMAE;
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define GPFOACOJBJP_EEBODINMLFE_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x13A30BF0)
#define GPFOACOJBJP_EEBODINMLFE_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x13A30CB0)
#define GPFOACOJBJP_EEBODINMLFE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A30BE0)

inline static constexpr unsigned int GPFOACOJBJP_EEBODINMLFE_TypeDefinitionIndex = 80115;

class GPFOACOJBJP_EEBODINMLFE : public ::System::Object
{
public:
	::GPFOACOJBJP* FNBOEMNMCMG; // 0x10
	::OPNODLCIMAE* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_EEBODINMLFE__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_EEBODINMLFE_MMBNFDMKKKG_OFFSET))(this);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + GPFOACOJBJP_EEBODINMLFE_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}
};
