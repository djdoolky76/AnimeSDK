#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_BINARYSERIALIZER_FATALERROR_OFFSET UNITYSDK_OFFSET(0xD0DB7E0)
#define MIHOYO_HYG_BINARYSERIALIZER_LOG_OFFSET UNITYSDK_OFFSET(0xD0DB740)
#define MIHOYO_HYG_BINARYSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xD0DB950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BinarySerializer_TypeDefinitionIndex = 17247;

	class BinarySerializer : public ::System::Object
	{
	public:
		// static const ::System::Reflection::BindingFlags Flags = 0x34; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINARYSERIALIZER__CTOR_OFFSET))(this);
		}

		static ::System::Void Log(::System::String* BF5E592DA2EF5E13)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINARYSERIALIZER_LOG_OFFSET))(BF5E592DA2EF5E13);
		}

		static ::System::Void FatalError(::System::String* BF5E592DA2EF5E13)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BINARYSERIALIZER_FATALERROR_OFFSET))(BF5E592DA2EF5E13);
		}
	};
}
