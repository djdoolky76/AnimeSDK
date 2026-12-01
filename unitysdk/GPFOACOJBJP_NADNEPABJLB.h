#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GPFOACOJBJP_NADNEPABJLB_OLGPLFHGBPI_OFFSET UNITYSDK_OFFSET(0x14609750)
#define GPFOACOJBJP_NADNEPABJLB__CTOR_OFFSET UNITYSDK_OFFSET(0x14609740)

inline static constexpr unsigned int GPFOACOJBJP_NADNEPABJLB_TypeDefinitionIndex = 80114;

class GPFOACOJBJP_NADNEPABJLB : public ::System::Object
{
public:
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* FKJFAOOCMMJ; // 0x10
	::System::Single FIJOJNHBJBP; // 0x18
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x1C
	::System::Single LFKMPKGHPGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_NADNEPABJLB__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLGPLFHGBPI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_NADNEPABJLB_OLGPLFHGBPI_OFFSET))(this);
	}
};
