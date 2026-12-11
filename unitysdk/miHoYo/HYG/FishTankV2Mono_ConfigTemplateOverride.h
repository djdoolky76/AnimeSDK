#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKV2MONO_CONFIGTEMPLATEOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD1A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_ConfigTemplateOverride_TypeDefinitionIndex = 19253;

	class FishTankV2Mono_ConfigTemplateOverride : public ::System::Object
	{
	public:
		::System::UInt32 configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* templateName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_CONFIGTEMPLATEOVERRIDE__CTOR_OFFSET))(this);
		}
	};
}
