#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_IO_DISABLEMEDIAINSERTIONPROMPT_CREATE_OFFSET UNITYSDK_OFFSET(0x1418ED50)
#define SYSTEM_IO_DISABLEMEDIAINSERTIONPROMPT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1418EC80)

namespace System::IO
{
	inline static constexpr unsigned int DisableMediaInsertionPrompt_TypeDefinitionIndex = 41948;

	struct alignas(4) DisableMediaInsertionPrompt
	{
		static ::System::Boolean* StaticGet_useUWPFallback()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DisableMediaInsertionPrompt_TypeDefinitionIndex)->GetStaticField(0xD220, 1);
		}
		::System::Boolean _disableSuccess; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 _oldMode; // 0x14

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DISABLEMEDIAINSERTIONPROMPT_DISPOSE_OFFSET))(this);
		}

		/*
		static ::System::IO::DisableMediaInsertionPrompt Create()
		{
			return ((::System::IO::DisableMediaInsertionPrompt(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_DISABLEMEDIAINSERTIONPROMPT_CREATE_OFFSET))();
		}
		*/
	};
}
