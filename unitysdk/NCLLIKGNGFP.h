#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEMJGFNCFJC.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/DistortionQueueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NCLLIKGNGFP__CTOR_OFFSET UNITYSDK_OFFSET(0x10D728D0)

inline static constexpr unsigned int NCLLIKGNGFP_TypeDefinitionIndex = 70572;

class NCLLIKGNGFP : public ::JEMJGFNCFJC
{
public:
	::System::Int32 DLLHLLHAIGN; // 0x18
	::UnityEngine::Vector3 BHGBEKCDPFP; // 0x1C
	::System::Single LGALEJBOHJM; // 0x28
	::UnityEngine::NAPRenderPipeline0::DistortionQueueType PJJICLJGKFG; // 0x2C
	::System::Single JMAPMNEBDEO; // 0x30
	::System::Boolean FNCAKGABEGP; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLLIKGNGFP__CTOR_OFFSET))(this);
	}
};
