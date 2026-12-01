#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDRANGES__CTOR_OFFSET UNITYSDK_OFFSET(0x125C6AC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoDepthOfFieldRanges_TypeDefinitionIndex = 42916;

	class PhotoDepthOfFieldRanges : public ::System::Object
	{
	public:
		::System::Single FocusDistanceMin; // 0x10
		::System::Single FocusDistanceMax; // 0x14
		::System::Single ApertureMin; // 0x18
		::System::Single ApertureMax; // 0x1C
		::System::Single FocalLengthMin; // 0x20
		::System::Single FocalLengthMax; // 0x24
		::System::Single FocalLengthMultiplierMin; // 0x28
		::System::Single FocalLengthMultiplierMax; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDRANGES__CTOR_OFFSET))(this);
		}
	};
}
