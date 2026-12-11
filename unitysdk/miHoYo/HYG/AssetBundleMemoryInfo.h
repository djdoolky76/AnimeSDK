#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ASSETBUNDLEMEMORYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x98702A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AssetBundleMemoryInfo_TypeDefinitionIndex = 21888;

	class AssetBundleMemoryInfo : public ::System::Object
	{
	public:
		::System::String* bundleName; // 0x10
		::System::Int32 usageCount; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ASSETBUNDLEMEMORYINFO__CTOR_OFFSET))(this);
		}
	};
}
