#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_SHAREPHOTOHINTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EB0F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SharePhotoHintContext_TypeDefinitionIndex = 7659;

	class SharePhotoHintContext : public ::System::Object
	{
	public:
		::System::Boolean isReceive; // 0x10
		::System::Byte _padding0[0x7];
		::System::UInt64 guid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SHAREPHOTOHINTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
