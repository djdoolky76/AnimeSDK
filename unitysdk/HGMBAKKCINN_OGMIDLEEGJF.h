#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define HGMBAKKCINN_OGMIDLEEGJF_OLGPLFHGBPI_OFFSET UNITYSDK_OFFSET(0x13037F70)
#define HGMBAKKCINN_OGMIDLEEGJF__CTOR_OFFSET UNITYSDK_OFFSET(0x13037F60)

inline static constexpr unsigned int HGMBAKKCINN_OGMIDLEEGJF_TypeDefinitionIndex = 88941;

class HGMBAKKCINN_OGMIDLEEGJF : public ::System::Object
{
public:
	::System::Single LFKMPKGHPGF; // 0x10
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x14
	::System::Single FIJOJNHBJBP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_OGMIDLEEGJF__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLGPLFHGBPI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_OGMIDLEEGJF_OLGPLFHGBPI_OFFSET))(this);
	}
};
