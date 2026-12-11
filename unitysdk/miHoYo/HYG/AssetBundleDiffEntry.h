#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ASSETBUNDLEDIFFENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AD4B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AssetBundleDiffEntry_TypeDefinitionIndex = 6162;

	class AssetBundleDiffEntry : public ::System::Object
	{
	public:
		::System::String* bundleName; // 0x10
		::System::Int32 oldUsageCount; // 0x18
		::System::Int32 newUsageCount; // 0x1C
		::System::Int32 deltaCount; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ASSETBUNDLEDIFFENTRY__CTOR_OFFSET))(this);
		}
	};
}
