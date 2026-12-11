#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARRADARICONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCD53BF0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_StarRadarIconData_TypeDefinitionIndex = 16172;

	class StarSeaManagerV2_StarRadarIconData : public ::System::Object
	{
	public:
		::System::String* iconPath; // 0x10
		::System::Single rot; // 0x18
		::System::Int32 iconType; // 0x1C
		::System::Int32 lockState; // 0x20
		::System::Single insideRadiusProp; // 0x24
		::System::Int32 runtimeUIEntryIndex; // 0x28
		::System::Single startRot; // 0x2C
		::System::Single normWidth; // 0x30
		::System::Single iconDis; // 0x34
		::System::Single iconOwnGlobalRot; // 0x38
		::System::Single alpha; // 0x3C
		::System::Single width; // 0x40
		::System::Int32 iconPathKey; // 0x44
		::System::Boolean twinkling; // 0x48
		::System::Boolean needPlayShowAnim; // 0x49

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARRADARICONDATA__CTOR_OFFSET))(this);
		}
	};
}
