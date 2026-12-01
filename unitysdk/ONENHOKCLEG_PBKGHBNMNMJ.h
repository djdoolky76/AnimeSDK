#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class ONENHOKCLEG;
namespace MoleMole::Config { class ConfigShootingGroundCamera; }
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define ONENHOKCLEG_PBKGHBNMNMJ_AEDNHBCKKAH_OFFSET UNITYSDK_OFFSET(0x14D52830)
#define ONENHOKCLEG_PBKGHBNMNMJ_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x14D52950)
#define ONENHOKCLEG_PBKGHBNMNMJ_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x14D528B0)
#define ONENHOKCLEG_PBKGHBNMNMJ_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x14D52A10)
#define ONENHOKCLEG_PBKGHBNMNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D52820)

inline static constexpr unsigned int ONENHOKCLEG_PBKGHBNMNMJ_TypeDefinitionIndex = 77270;

class ONENHOKCLEG_PBKGHBNMNMJ : public ::System::Object
{
public:
	::MoleMole::Config::ConfigShootingGroundCamera* KGKPEAFMJNE; // 0x10
	::ONENHOKCLEG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONENHOKCLEG_PBKGHBNMNMJ__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* AEDNHBCKKAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + ONENHOKCLEG_PBKGHBNMNMJ_AEDNHBCKKAH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + ONENHOKCLEG_PBKGHBNMNMJ_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONENHOKCLEG_PBKGHBNMNMJ_MMBNFDMKKKG_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* OKJPKJMGLEJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + ONENHOKCLEG_PBKGHBNMNMJ_OKJPKJMGLEJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
