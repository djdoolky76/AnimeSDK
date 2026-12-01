#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/CustomDataChannelKind.h"
#include "unitysdk/GPUParticles/CustomDataColorMode.h"
#include "unitysdk/GPUParticles/CustomDataVectorComponentMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }

#define GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ANYVECTORCURVE_OFFSET UNITYSDK_OFFSET(0x217E6350)
#define GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ANYVECTORDUALCURVE_OFFSET UNITYSDK_OFFSET(0x217E6390)
#define GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ENSUREDEFAULTS_OFFSET UNITYSDK_OFFSET(0x217E63C0)
#define GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ISCURVEDRIVEN_OFFSET UNITYSDK_OFFSET(0x217E6340)
#define GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_PACKVECTORCOMPMODES_OFFSET UNITYSDK_OFFSET(0x217E6320)
#define GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x217E6760)

namespace GPUParticles
{
	inline static constexpr unsigned int GpuCustomDataChannelSettings_TypeDefinitionIndex = 18482;

	class GpuCustomDataChannelSettings : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::GPUParticles::CustomDataChannelKind channelKind; // 0x14
		::GPUParticles::CustomDataColorMode customColorMode; // 0x18
		::UnityEngine::Color customColor; // 0x1C
		::UnityEngine::Color customColorRandomMin; // 0x2C
		::UnityEngine::Color customColorRandomMax; // 0x3C
		::System::Byte _padding1[0x4];
		::UnityEngine::Gradient* customColorOverLife; // 0x50
		::System::Boolean customColorOverLifeHDR; // 0x58
		::System::Byte _padding2[0x3];
		::System::Int32 customColorOverLifeSteps; // 0x5C
		::GPUParticles::CustomDataVectorComponentMode vectorModeX; // 0x60
		::GPUParticles::CustomDataVectorComponentMode vectorModeY; // 0x64
		::GPUParticles::CustomDataVectorComponentMode vectorModeZ; // 0x68
		::GPUParticles::CustomDataVectorComponentMode vectorModeW; // 0x6C
		::System::Single vectorConstX; // 0x70
		::System::Single vectorConstY; // 0x74
		::System::Single vectorConstZ; // 0x78
		::System::Single vectorConstW; // 0x7C
		::System::Single vectorMinX; // 0x80
		::System::Single vectorMinY; // 0x84
		::System::Single vectorMinZ; // 0x88
		::System::Single vectorMinW; // 0x8C
		::System::Single vectorMaxX; // 0x90
		::System::Single vectorMaxY; // 0x94
		::System::Single vectorMaxZ; // 0x98
		::System::Single vectorMaxW; // 0x9C
		::UnityEngine::AnimationCurve* vectorCurveX; // 0xA0
		::UnityEngine::AnimationCurve* vectorCurveY; // 0xA8
		::UnityEngine::AnimationCurve* vectorCurveZ; // 0xB0
		::UnityEngine::AnimationCurve* vectorCurveW; // 0xB8
		::UnityEngine::AnimationCurve* vectorCurveMaxX; // 0xC0
		::UnityEngine::AnimationCurve* vectorCurveMaxY; // 0xC8
		::UnityEngine::AnimationCurve* vectorCurveMaxZ; // 0xD0
		::UnityEngine::AnimationCurve* vectorCurveMaxW; // 0xD8
		::System::Int32 vectorOverLifeSteps; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS__CTOR_OFFSET))(this);
		}

		::System::UInt32 PackVectorCompModes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_PACKVECTORCOMPMODES_OFFSET))(this);
		}

		static ::System::Boolean IsCurveDriven(::GPUParticles::CustomDataVectorComponentMode mode)
		{
			return ((::System::Boolean(*)(::GPUParticles::CustomDataVectorComponentMode))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ISCURVEDRIVEN_OFFSET))(mode);
		}

		::System::Boolean AnyVectorCurve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ANYVECTORCURVE_OFFSET))(this);
		}

		::System::Boolean AnyVectorDualCurve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ANYVECTORDUALCURVE_OFFSET))(this);
		}

		::System::Void EnsureDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUCUSTOMDATACHANNELSETTINGS_ENSUREDEFAULTS_OFFSET))(this);
		}
	};
}
