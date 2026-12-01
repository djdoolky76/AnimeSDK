#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGALAPBFCOI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define BNIBGFILDPM_LABBBKMOOHB_OLGPLFHGBPI_OFFSET UNITYSDK_OFFSET(0x142235C0)
#define BNIBGFILDPM_LABBBKMOOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x142235B0)

inline static constexpr unsigned int BNIBGFILDPM_LABBBKMOOHB_TypeDefinitionIndex = 68332;

class BNIBGFILDPM_LABBBKMOOHB : public ::System::Object
{
public:
	::System::Single LFKMPKGHPGF; // 0x10
	::CGALAPBFCOI CHJFCKMMKDI; // 0x14
	::System::Single FIJOJNHBJBP; // 0x18
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x1C
	::System::Single EGBJMDACEBA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_LABBBKMOOHB__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* OLGPLFHGBPI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_LABBBKMOOHB_OLGPLFHGBPI_OFFSET))(this);
	}
};
