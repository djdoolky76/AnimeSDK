#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/PrefixStyle.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class Serializer_TypeResolver; }
namespace System { class Type; }
namespace System::IO { class Stream; }

#define PROTOBUF_SERIALIZER_NONGENERIC_CANSERIALIZE_OFFSET UNITYSDK_OFFSET(0x7F17ED0)
#define PROTOBUF_SERIALIZER_NONGENERIC_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0x7F177D0)
#define PROTOBUF_SERIALIZER_NONGENERIC_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x7F179C0)
#define PROTOBUF_SERIALIZER_NONGENERIC_MERGE_OFFSET UNITYSDK_OFFSET(0x7F17AB0)
#define PROTOBUF_SERIALIZER_NONGENERIC_PREPARESERIALIZER_OFFSET UNITYSDK_OFFSET(0x7F17FB0)
#define PROTOBUF_SERIALIZER_NONGENERIC_SERIALIZEWITHLENGTHPREFIX_OFFSET UNITYSDK_OFFSET(0x7F17C10)
#define PROTOBUF_SERIALIZER_NONGENERIC_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x7F178C0)
#define PROTOBUF_SERIALIZER_NONGENERIC_TRYDESERIALIZEWITHLENGTHPREFIX_OFFSET UNITYSDK_OFFSET(0x7F17D90)

namespace ProtoBuf
{
	inline static constexpr unsigned int Serializer_NonGeneric_TypeDefinitionIndex = 39725;

	class Serializer_NonGeneric : public ::System::Object
	{
	public:
		static ::System::Object* DeepClone(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Object*(*)(::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_DEEPCLONE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::System::Void Serialize(::System::IO::Stream* BBF0633549F8E249, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_SERIALIZE_OFFSET))(BBF0633549F8E249, F8485DE5DDA91C0A);
		}

		static ::System::Object* Deserialize(::System::Type* F001312809ED3B48, ::System::IO::Stream* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_DESERIALIZE_OFFSET))(F001312809ED3B48, FF234AD3F764F6AB);
		}

		static ::System::Object* Merge(::System::IO::Stream* FF234AD3F764F6AB, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Object*(*)(::System::IO::Stream*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_MERGE_OFFSET))(FF234AD3F764F6AB, F8485DE5DDA91C0A);
		}

		static ::System::Void SerializeWithLengthPrefix(::System::IO::Stream* A5EC181AC2EC5E6E, ::System::Object* F8485DE5DDA91C0A, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::Object*, ::ProtoBuf::PrefixStyle, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_SERIALIZEWITHLENGTHPREFIX_OFFSET))(A5EC181AC2EC5E6E, F8485DE5DDA91C0A, BF5A4BA0841CCB5A, F60D58D966CF3DC5);
		}

		static ::System::Boolean TryDeserializeWithLengthPrefix(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::IO::Stream*, ::ProtoBuf::PrefixStyle, ::ProtoBuf::Serializer_TypeResolver*, ::System::Object*&))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_TRYDESERIALIZEWITHLENGTHPREFIX_OFFSET))(FF234AD3F764F6AB, BF5A4BA0841CCB5A, A6459876E34A7DBF, E195662459BB85EA);
		}

		static ::System::Boolean CanSerialize(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_CANSERIALIZE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void PrepareSerializer(::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_NONGENERIC_PREPARESERIALIZER_OFFSET))(E3528DD04464D710);
		}
	};
}
