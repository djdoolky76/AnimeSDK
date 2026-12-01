#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class AKAIBJAKBOJ;
namespace MoleMole::Cameras { class VariableCameraConfig; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define AKAIBJAKBOJ_NKBNOGCJOHH_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x137084A0)
#define AKAIBJAKBOJ_NKBNOGCJOHH_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x13708370)
#define AKAIBJAKBOJ_NKBNOGCJOHH_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x13708420)
#define AKAIBJAKBOJ_NKBNOGCJOHH__CTOR_OFFSET UNITYSDK_OFFSET(0x13708360)

inline static constexpr unsigned int AKAIBJAKBOJ_NKBNOGCJOHH_TypeDefinitionIndex = 39820;

class AKAIBJAKBOJ_NKBNOGCJOHH : public ::System::Object
{
public:
	::MoleMole::Cameras::VariableCameraConfig* KGKPEAFMJNE; // 0x10
	::AKAIBJAKBOJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_NKBNOGCJOHH__CTOR_OFFSET))(this);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_NKBNOGCJOHH_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraDataBlender* OKJPKJMGLEJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_NKBNOGCJOHH_OKJPKJMGLEJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_NKBNOGCJOHH_MMBNFDMKKKG_OFFSET))(this);
	}
};
