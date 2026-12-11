#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UIMEMORYPROFILERMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC74050)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UIMemoryProfilerMessage_TypeDefinitionIndex = 15807;

	class UIMemoryProfilerMessage : public ::System::Object
	{
	public:
		::System::String* cmd; // 0x10
		::System::Boolean ok; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* error; // 0x20
		::System::String* desc; // 0x28
		::System::String* snapshotJson; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UIMEMORYPROFILERMESSAGE__CTOR_OFFSET))(this);
		}
	};
}
