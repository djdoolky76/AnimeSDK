#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System::Runtime::Serialization { class ISurrogateSelector; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_OBJREFSURROGATE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x141D9680)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_OBJREFSURROGATE_SETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x141D9790)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_OBJREFSURROGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x141D9670)

namespace System::Runtime::Remoting::Messaging
{
	inline static constexpr unsigned int ObjRefSurrogate_TypeDefinitionIndex = 42100;

	class ObjRefSurrogate : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_OBJREFSURROGATE__CTOR_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationInfo* E972E5769EEE98B1, ::System::Runtime::Serialization::StreamingContext AE038ED9415BA23C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_OBJREFSURROGATE_GETOBJECTDATA_OFFSET))(this, E6305A864FEE47A4, E972E5769EEE98B1, AE038ED9415BA23C);
		}

		::System::Object* SetObjectData(::System::Object* E6305A864FEE47A4, ::System::Runtime::Serialization::SerializationInfo* E972E5769EEE98B1, ::System::Runtime::Serialization::StreamingContext AE038ED9415BA23C, ::System::Runtime::Serialization::ISurrogateSelector* FF8DCE8D2D6AE950)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_MESSAGING_OBJREFSURROGATE_SETOBJECTDATA_OFFSET))(this, E6305A864FEE47A4, E972E5769EEE98B1, AE038ED9415BA23C, FF8DCE8D2D6AE950);
		}
	};
}
