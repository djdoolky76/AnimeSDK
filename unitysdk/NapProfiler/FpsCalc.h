#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define NAPPROFILER_FPSCALC_START_OFFSET UNITYSDK_OFFSET(0x11827950)
#define NAPPROFILER_FPSCALC_UPDATE_OFFSET UNITYSDK_OFFSET(0x11827A00)
#define NAPPROFILER_FPSCALC__CTOR_OFFSET UNITYSDK_OFFSET(0x11827B00)

namespace NapProfiler
{
	inline static constexpr unsigned int FpsCalc_TypeDefinitionIndex = 81791;

	class FpsCalc : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single updateInterval; // 0x18
		::System::Single fpsMin; // 0x1C
		::System::Single fpsMax; // 0x20
		::System::Single fps; // 0x24
		::System::Single fpsAvg; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* logContext; // 0x30
		::System::Single HFHDJBBMPMH; // 0x38
		::System::Int32 AKDHPNNKNDC; // 0x3C
		::System::Single KNGNPCIMLIG; // 0x40
		::System::Single FNHPFEPIHAP; // 0x44
		::System::Int32 GBAODOKEFIF; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPPROFILER_FPSCALC__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPPROFILER_FPSCALC_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPPROFILER_FPSCALC_UPDATE_OFFSET))(this);
		}
	};
}
