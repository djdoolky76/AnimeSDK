#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SHOPMODULE_B556993F0702AF9C__CTOR_OFFSET UNITYSDK_OFFSET(0xB417EB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_B556993F0702AF9C_TypeDefinitionIndex = 792;

	class ShopModule_B556993F0702AF9C : public ::System::Object
	{
	public:
		::System::Boolean F9E877A0841BB2F4; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 A5E340CAEFD95DA3; // 0x14
		::System::UInt64 B09BFB6CF67B0960; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPMODULE_B556993F0702AF9C__CTOR_OFFSET))(this);
		}
	};
}
