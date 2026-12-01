#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BELELNFAGBF;
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BELELNFAGBF_CICOPFBDJLD_CMJDNGPPCHA_OFFSET UNITYSDK_OFFSET(0x14202E50)
#define BELELNFAGBF_CICOPFBDJLD_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x14202FD0)
#define BELELNFAGBF_CICOPFBDJLD__CTOR_OFFSET UNITYSDK_OFFSET(0x14202E40)

inline static constexpr unsigned int BELELNFAGBF_CICOPFBDJLD_TypeDefinitionIndex = 79037;

class BELELNFAGBF_CICOPFBDJLD : public ::System::Object
{
public:
	::BELELNFAGBF* FNBOEMNMCMG; // 0x10
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* FKJFAOOCMMJ; // 0x18
	::System::Single LFKMPKGHPGF; // 0x20
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x24
	::System::Single FIJOJNHBJBP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_CICOPFBDJLD__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* CMJDNGPPCHA()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_CICOPFBDJLD_CMJDNGPPCHA_OFFSET))(this);
	}

	::System::Void OKJPKJMGLEJ(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + BELELNFAGBF_CICOPFBDJLD_OKJPKJMGLEJ_OFFSET))(this, MPIKOMDCGHG);
	}
};
