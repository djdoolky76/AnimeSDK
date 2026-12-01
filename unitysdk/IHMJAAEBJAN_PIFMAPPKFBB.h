#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IHMJAAEBJAN_PIFMAPPKFBB_OLGPLFHGBPI_OFFSET UNITYSDK_OFFSET(0x18A38580)
#define IHMJAAEBJAN_PIFMAPPKFBB__CTOR_OFFSET UNITYSDK_OFFSET(0x18A38570)

inline static constexpr unsigned int IHMJAAEBJAN_PIFMAPPKFBB_TypeDefinitionIndex = 82562;

class IHMJAAEBJAN_PIFMAPPKFBB : public ::System::Object
{
public:
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* FKJFAOOCMMJ; // 0x10
	::System::Single LFKMPKGHPGF; // 0x18
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x1C
	::System::Single FIJOJNHBJBP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_PIFMAPPKFBB__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLGPLFHGBPI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_PIFMAPPKFBB_OLGPLFHGBPI_OFFSET))(this);
	}
};
