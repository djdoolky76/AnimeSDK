#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_PHOTOGRAPHYEVENTPAYLOAD_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xC3DE870)
#define MIHOYO_HYG_ENTITIES_PHOTOGRAPHYEVENTPAYLOAD_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xC3DE7C0)
#define MIHOYO_HYG_ENTITIES_PHOTOGRAPHYEVENTPAYLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0xC3DE860)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PhotographyEventPayLoad_TypeDefinitionIndex = 12726;

	class PhotographyEventPayLoad : public ::System::Object
	{
	public:
		::System::Int32 mode; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 entityId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHOTOGRAPHYEVENTPAYLOAD__CTOR_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHOTOGRAPHYEVENTPAYLOAD_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHOTOGRAPHYEVENTPAYLOAD_AFTERALLOCATE_OFFSET))(this);
		}
	};
}
