#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PACKAGESTAMPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x85670D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PackageStampInfo_TypeDefinitionIndex = 12;

	class PackageStampInfo : public ::System::Object
	{
	public:
		::System::String* package_tag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKAGESTAMPINFO__CTOR_OFFSET))(this);
		}
	};
}
