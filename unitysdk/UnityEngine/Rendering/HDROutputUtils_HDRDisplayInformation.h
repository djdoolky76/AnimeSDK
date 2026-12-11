#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_HDRDISPLAYINFORMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBB5E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDROutputUtils_HDRDisplayInformation_TypeDefinitionIndex = 54396;

	struct alignas(4) HDROutputUtils_HDRDisplayInformation
	{
		::System::Int32 maxFullFrameToneMapLuminance; // 0x10
		::System::Int32 maxToneMapLuminance; // 0x14
		::System::Int32 minToneMapLuminance; // 0x18
		::System::Single paperWhiteNits; // 0x1C

		::System::Void _ctor(::System::Int32 FA73D12D695145BF, ::System::Int32 A4F95E894A4DEA79, ::System::Int32 BCF43B3D6F7286CF, ::System::Single F0BE21FB40142149)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_HDRDISPLAYINFORMATION__CTOR_OFFSET))(this, FA73D12D695145BF, A4F95E894A4DEA79, BCF43B3D6F7286CF, F0BE21FB40142149);
		}
	};
}
