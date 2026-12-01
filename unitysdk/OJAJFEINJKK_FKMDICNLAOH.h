#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class OJAJFEINJKK;
namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T> class Func_1; }

#define OJAJFEINJKK_FKMDICNLAOH_AEDNHBCKKAH_OFFSET UNITYSDK_OFFSET(0x1957C040)
#define OJAJFEINJKK_FKMDICNLAOH_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x1957BF80)
#define OJAJFEINJKK_FKMDICNLAOH_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x1957BE40)
#define OJAJFEINJKK_FKMDICNLAOH_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x1957BED0)
#define OJAJFEINJKK_FKMDICNLAOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1957BE30)

inline static constexpr unsigned int OJAJFEINJKK_FKMDICNLAOH_TypeDefinitionIndex = 73866;

class OJAJFEINJKK_FKMDICNLAOH : public ::System::Object
{
public:
	::OJAJFEINJKK* FNBOEMNMCMG; // 0x10
	::System::Func_1<::UnityEngine::Vector2>* DLPJBBDCAEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAJFEINJKK_FKMDICNLAOH__CTOR_OFFSET))(this);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + OJAJFEINJKK_FKMDICNLAOH_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraDataBlender* OKJPKJMGLEJ(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + OJAJFEINJKK_FKMDICNLAOH_OKJPKJMGLEJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAJFEINJKK_FKMDICNLAOH_MMBNFDMKKKG_OFFSET))(this);
	}

	::PipelineCamera::ICameraDataBlender* AEDNHBCKKAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::PipelineCamera::ICameraDataBlender*(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + OJAJFEINJKK_FKMDICNLAOH_AEDNHBCKKAH_OFFSET))(this, OOFOCBNMLHG);
	}
};
