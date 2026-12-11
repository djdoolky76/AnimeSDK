#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_DATA_CONSTRAINTEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14684130)
#define SYSTEM_DATA_CONSTRAINTEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x146841B0)
#define SYSTEM_DATA_CONSTRAINTEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x146840E0)

namespace System::Data
{
	inline static constexpr unsigned int ConstraintException_TypeDefinitionIndex = 53894;

	class ConstraintException : public ::System::Data::DataException
	{
	public:
		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_CONSTRAINTEXCEPTION__CTOR_2_OFFSET))(this, F26414C46C419C55);
		}
	};
}
