#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Buffers/ReadOnlySequence_1.h"

namespace System { class String; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_SEQUENCEMARSHAL_TRYGETSTRING_OFFSET UNITYSDK_OFFSET(0x1435AEF0)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int SequenceMarshal_TypeDefinitionIndex = 43099;

	class SequenceMarshal : public ::System::Object
	{
	public:
		static ::System::Boolean TryGetString(::System::Buffers::ReadOnlySequence_1<::System::Char> A4FF82E8EFEACC43, ::System::String*& A2844BA7B3ADC246, ::System::Int32& BE821AEA28752116, ::System::Int32& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::System::Buffers::ReadOnlySequence_1<::System::Char>, ::System::String*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_SEQUENCEMARSHAL_TRYGETSTRING_OFFSET))(A4FF82E8EFEACC43, A2844BA7B3ADC246, BE821AEA28752116, A766843D968F3F74);
		}
	};
}
