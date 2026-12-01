#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_CAMERAS_VNOISEPARAMS_BJENOIIFLIG_OFFSET UNITYSDK_OFFSET(0x7C7820)
#define MOLEMOLE_CAMERAS_VNOISEPARAMS_ENKHCFHCNKB_OFFSET UNITYSDK_OFFSET(0x7C78E0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int VNoiseParams_TypeDefinitionIndex = 75939;

	struct alignas(4) VNoiseParams
	{
		::System::Single Frequency; // 0x10
		::System::Single Amplitude; // 0x14
		::System::Single RandomAmplitude; // 0x18

		::System::Single BJENOIIFLIG(::System::Single NBEGCDAHBFN, ::System::Single LNNALKBNHHB)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VNOISEPARAMS_BJENOIIFLIG_OFFSET))(this, NBEGCDAHBFN, LNNALKBNHHB);
		}

		::System::Single ENKHCFHCNKB(::System::Single NBEGCDAHBFN, ::System::Single LNNALKBNHHB)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VNOISEPARAMS_ENKHCFHCNKB_OFFSET))(this, NBEGCDAHBFN, LNNALKBNHHB);
		}
	};
}
