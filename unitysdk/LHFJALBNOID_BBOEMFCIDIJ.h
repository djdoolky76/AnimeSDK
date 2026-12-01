#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LHFJALBNOID_BBOEMFCIDIJ_OLGPLFHGBPI_OFFSET UNITYSDK_OFFSET(0x12E45E00)
#define LHFJALBNOID_BBOEMFCIDIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12E45DF0)

inline static constexpr unsigned int LHFJALBNOID_BBOEMFCIDIJ_TypeDefinitionIndex = 42661;

class LHFJALBNOID_BBOEMFCIDIJ : public ::System::Object
{
public:
	::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>* FKJFAOOCMMJ; // 0x10
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x18
	::System::Single LFKMPKGHPGF; // 0x1C
	::System::Single FIJOJNHBJBP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_BBOEMFCIDIJ__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLGPLFHGBPI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_BBOEMFCIDIJ_OLGPLFHGBPI_OFFSET))(this);
	}
};
