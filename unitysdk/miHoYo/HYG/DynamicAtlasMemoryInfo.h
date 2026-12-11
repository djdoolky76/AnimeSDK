#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DYNAMICATLASMEMORYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAB490)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicAtlasMemoryInfo_TypeDefinitionIndex = 15926;

	class DynamicAtlasMemoryInfo : public ::System::Object
	{
	public:
		::System::Int32 atlasCount; // 0x10
		::System::Int32 totalSpriteCount; // 0x14
		::System::Int64 totalMemoryBytes; // 0x18
		::System::Int32 atlasWidth; // 0x20
		::System::Int32 atlasHeight; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICATLASMEMORYINFO__CTOR_OFFSET))(this);
		}
	};
}
