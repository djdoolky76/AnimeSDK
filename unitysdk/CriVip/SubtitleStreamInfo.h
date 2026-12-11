#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CRIVIP_SUBTITLESTREAMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x82E9310)

namespace CriVip
{
	inline static constexpr unsigned int SubtitleStreamInfo_TypeDefinitionIndex = 45614;

	class SubtitleStreamInfo : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::System::String* lang; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIP_SUBTITLESTREAMINFO__CTOR_OFFSET))(this);
		}
	};
}
