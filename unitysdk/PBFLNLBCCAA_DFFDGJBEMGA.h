#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define PBFLNLBCCAA_DFFDGJBEMGA_OLGPLFHGBPI_OFFSET UNITYSDK_OFFSET(0x1929B0D0)
#define PBFLNLBCCAA_DFFDGJBEMGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1929B0C0)

inline static constexpr unsigned int PBFLNLBCCAA_DFFDGJBEMGA_TypeDefinitionIndex = 40296;

class PBFLNLBCCAA_DFFDGJBEMGA : public ::System::Object
{
public:
	::System::Single LFKMPKGHPGF; // 0x10
	::System::Single FIJOJNHBJBP; // 0x14
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x18
	::System::Single EGBJMDACEBA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_DFFDGJBEMGA__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLGPLFHGBPI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_DFFDGJBEMGA_OLGPLFHGBPI_OFFSET))(this);
	}
};
