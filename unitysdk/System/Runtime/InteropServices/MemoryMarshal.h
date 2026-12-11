#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"

namespace System { class String; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_MEMORYMARSHAL_TRYGETSTRING_OFFSET UNITYSDK_OFFSET(0x1436A380)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int MemoryMarshal_TypeDefinitionIndex = 43148;

	class MemoryMarshal : public ::System::Object
	{
	public:
		static ::System::Boolean TryGetString(::System::ReadOnlyMemory_1<::System::Char> EFB716F3B0C66A6D, ::System::String*& A2844BA7B3ADC246, ::System::Int32& BE821AEA28752116, ::System::Int32& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::System::ReadOnlyMemory_1<::System::Char>, ::System::String*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MEMORYMARSHAL_TRYGETSTRING_OFFSET))(EFB716F3B0C66A6D, A2844BA7B3ADC246, BE821AEA28752116, A766843D968F3F74);
		}
	};
}
