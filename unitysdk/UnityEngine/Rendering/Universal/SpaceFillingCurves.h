#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/uint2.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_COMPACT1BY1_OFFSET UNITYSDK_OFFSET(0x14E61E00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_DECODEMORTON2D_OFFSET UNITYSDK_OFFSET(0x14E61F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_ENCODEMORTON2D_OFFSET UNITYSDK_OFFSET(0x14E61E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_PART1BY1_OFFSET UNITYSDK_OFFSET(0x14E61E40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SpaceFillingCurves_TypeDefinitionIndex = 48043;

	class SpaceFillingCurves : public ::System::Object
	{
	public:
		static ::System::UInt32 Compact1By1(::System::UInt32 EFF1A49B2A0B062F)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_COMPACT1BY1_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::UInt32 Part1By1(::System::UInt32 EFF1A49B2A0B062F)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_PART1BY1_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::UInt32 EncodeMorton2D(::Unity::Mathematics::uint2 EC0F169EFF113544)
		{
			return ((::System::UInt32(*)(::Unity::Mathematics::uint2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_ENCODEMORTON2D_OFFSET))(EC0F169EFF113544);
		}

		static ::Unity::Mathematics::uint2 DecodeMorton2D(::System::UInt32 A315CCB7B9A70099)
		{
			return ((::Unity::Mathematics::uint2(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPACEFILLINGCURVES_DECODEMORTON2D_OFFSET))(A315CCB7B9A70099);
		}
	};
}
