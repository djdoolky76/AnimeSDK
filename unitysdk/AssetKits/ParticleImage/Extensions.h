#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ASSETKITS_PARTICLEIMAGE_EXTENSIONS_REMAP_OFFSET UNITYSDK_OFFSET(0x1449E270)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Extensions_TypeDefinitionIndex = 59701;

	class Extensions : public ::System::Object
	{
	public:
		static ::System::Single Remap(::System::Single E195662459BB85EA, ::System::Single E6C06E5214F1693D, ::System::Single E4C02CFC3A7BEC12, ::System::Single ACCC9C12125578A8, ::System::Single AD332C581AB1C7CD)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_EXTENSIONS_REMAP_OFFSET))(E195662459BB85EA, E6C06E5214F1693D, E4C02CFC3A7BEC12, ACCC9C12125578A8, AD332C581AB1C7CD);
		}
	};
}
