#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGALAPBFCOI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_OLBBBOKIOFP_OLGPLFHGBPI_OFFSET UNITYSDK_OFFSET(0x16BF23B0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_OLBBBOKIOFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16BF23A0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverShoulderCamera_OLBBBOKIOFP_TypeDefinitionIndex = 96118;

	class ScopedOverShoulderCamera_OLBBBOKIOFP : public ::System::Object
	{
	public:
		::CGALAPBFCOI CHJFCKMMKDI; // 0x10
		::System::Single EGBJMDACEBA; // 0x14
		::UnityEngine::LayerMask BHCLJOJLOGO; // 0x18
		::System::Single FIJOJNHBJBP; // 0x1C
		::System::Single LFKMPKGHPGF; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_OLBBBOKIOFP__CTOR_OFFSET))(this);
		}

		::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLGPLFHGBPI()
		{
			return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_OLBBBOKIOFP_OLGPLFHGBPI_OFFSET))(this);
		}
	};
}
