#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_DATA_DELETEDROWINACCESSIBLEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14677B90)
#define SYSTEM_DATA_DELETEDROWINACCESSIBLEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14677BF0)
#define SYSTEM_DATA_DELETEDROWINACCESSIBLEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14677B10)

namespace System::Data
{
	inline static constexpr unsigned int DeletedRowInaccessibleException_TypeDefinitionIndex = 53884;

	class DeletedRowInaccessibleException : public ::System::Data::DataException
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DELETEDROWINACCESSIBLEEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DELETEDROWINACCESSIBLEEXCEPTION__CTOR_1_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DELETEDROWINACCESSIBLEEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
