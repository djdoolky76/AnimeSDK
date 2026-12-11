#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System::Runtime::Serialization { class ISerializationSurrogate; }
namespace System::Runtime::Serialization { class ISurrogateSelector; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIME_SERIALIZATION_SURROGATEFORCYCLICALREFERENCE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x143B93E0)
#define SYSTEM_RUNTIME_SERIALIZATION_SURROGATEFORCYCLICALREFERENCE_SETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x143B94D0)

namespace System::Runtime::Serialization
{
	inline static constexpr unsigned int SurrogateForCyclicalReference_TypeDefinitionIndex = 43376;

	class SurrogateForCyclicalReference : public ::System::Object
	{
	public:
		::System::Runtime::Serialization::ISerializationSurrogate* innerSurrogate; // 0x10

		::System::Void GetObjectData(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SURROGATEFORCYCLICALREFERENCE_GETOBJECTDATA_OFFSET))(this, E6305A864FEE47A4, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Object* SetObjectData(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Runtime::Serialization::ISurrogateSelector* FF8DCE8D2D6AE950)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SURROGATEFORCYCLICALREFERENCE_SETOBJECTDATA_OFFSET))(this, E6305A864FEE47A4, B3024CD6CFE45067, EFF8DE3240CAF48C, FF8DCE8D2D6AE950);
		}
	};
}
