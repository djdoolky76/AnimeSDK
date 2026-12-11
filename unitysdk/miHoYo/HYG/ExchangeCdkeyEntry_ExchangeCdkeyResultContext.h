#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_EXCHANGECDKEYENTRY_EXCHANGECDKEYRESULTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA833D00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExchangeCdkeyEntry_ExchangeCdkeyResultContext_TypeDefinitionIndex = 3181;

	class ExchangeCdkeyEntry_ExchangeCdkeyResultContext : public ::System::Object
	{
	public:
		::System::String* message; // 0x10
		::System::String* cdkey; // 0x18
		::System::Int32 retcode; // 0x20
		::System::Boolean success; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY_EXCHANGECDKEYRESULTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
