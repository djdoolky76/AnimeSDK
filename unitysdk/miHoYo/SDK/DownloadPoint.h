#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SDK_DOWNLOADPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x8557460)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int DownloadPoint_TypeDefinitionIndex = 47127;

	class DownloadPoint : public ::System::Object
	{
	public:
		::System::UInt64 time; // 0x10
		::System::UInt64 downloadSize; // 0x18

		::System::Void _ctor(::System::UInt64 E593720934ACDA9A, ::System::UInt64 AA26634F2075962E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DOWNLOADPOINT__CTOR_OFFSET))(this, E593720934ACDA9A, AA26634F2075962E);
		}
	};
}
