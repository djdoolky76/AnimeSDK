#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8E1FB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoDepthOfFieldSettings_TypeDefinitionIndex = 52026;

	class PhotoDepthOfFieldSettings : public ::System::Object
	{
	public:
		::System::Single FocusDistance; // 0x10
		::System::Single Aperture; // 0x14
		::System::Single FocalLength; // 0x18
		::System::Single FocalLengthMultiplier; // 0x1C
		::System::Boolean SyncFocalLength; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single DepthOfFieldStrength; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTODEPTHOFFIELDSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
