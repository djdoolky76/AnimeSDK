#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CropMessageInfo; }
namespace System { class String; }

#define MIHOYO_HYG_MARKETMESSAGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB5B10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MarketMessageInfo_TypeDefinitionIndex = 21693;

	class MarketMessageInfo : public ::System::Object
	{
	public:
		::System::String* Username; // 0x10
		::System::String* Content; // 0x18
		::System::String* TagName; // 0x20
		::System::String* Zone; // 0x28
		::System::UInt32 Likes; // 0x30
		::System::UInt32 CreateTime; // 0x34
		::System::UInt32 MarketId; // 0x38
		::System::UInt32 MessageId; // 0x3C
		::System::UInt32 UserId; // 0x40

		::System::Void _ctor(::Proto::CropMessageInfo* AE5F85D458467386)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMessageInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MARKETMESSAGEINFO__CTOR_OFFSET))(this, AE5F85D458467386);
		}
	};
}
