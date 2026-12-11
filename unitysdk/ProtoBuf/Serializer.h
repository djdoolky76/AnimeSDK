#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/PrefixStyle.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::IO { class Stream; }

#define PROTOBUF_SERIALIZER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x7F17370)
#define PROTOBUF_SERIALIZER_FLUSHPOOL_OFFSET UNITYSDK_OFFSET(0x7F172C0)
#define PROTOBUF_SERIALIZER_TRYREADLENGTHPREFIX_1_OFFSET UNITYSDK_OFFSET(0x7F176D0)
#define PROTOBUF_SERIALIZER_TRYREADLENGTHPREFIX_OFFSET UNITYSDK_OFFSET(0x7F17460)

namespace ProtoBuf
{
	inline static constexpr unsigned int Serializer_TypeDefinitionIndex = 39728;

	class Serializer : public ::System::Object
	{
	public:
		// static const ::System::String* ProtoBinaryField; // 0x0
		// static const ::System::Int32 ListItemTag = 0x1; // 0x0

		static ::System::Void FlushPool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_FLUSHPOOL_OFFSET))();
		}

		static ::System::Object* Deserialize(::System::Type* F001312809ED3B48, ::System::IO::Stream* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_DESERIALIZE_OFFSET))(F001312809ED3B48, FF234AD3F764F6AB);
		}

		static ::System::Boolean TryReadLengthPrefix(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::ProtoBuf::PrefixStyle, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_TRYREADLENGTHPREFIX_OFFSET))(BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245, BF5A4BA0841CCB5A, A766843D968F3F74);
		}

		static ::System::Boolean TryReadLengthPrefix_1(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::System::IO::Stream*, ::ProtoBuf::PrefixStyle, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_TRYREADLENGTHPREFIX_1_OFFSET))(FF234AD3F764F6AB, BF5A4BA0841CCB5A, A766843D968F3F74);
		}
	};
}
