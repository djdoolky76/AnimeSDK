#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/PrefixStyle.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf { class Serializer_TypeResolver; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::IO { class Stream; }

#define PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x73B14A0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x73B12B0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x73B1210)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x73B13E0)
#define PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x73A6FD0)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int TypeModel_DeserializeItemsIterator_TypeDefinitionIndex = 37152;

	class TypeModel_DeserializeItemsIterator : public ::System::Object
	{
	public:
		::ProtoBuf::Meta::TypeModel* model; // 0x10
		::System::Type* type; // 0x18
		::ProtoBuf::Serializer_TypeResolver* resolver; // 0x20
		::System::Object* current; // 0x28
		::System::IO::Stream* source; // 0x30
		::ProtoBuf::SerializationContext* context; // 0x38
		::System::Boolean haveObject; // 0x40
		::System::Byte _padding0[0x3];
		::ProtoBuf::PrefixStyle style; // 0x44
		::System::Int32 expectedField; // 0x48

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::IO::Stream* FF234AD3F764F6AB, ::System::Type* F001312809ED3B48, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 ED87520A4400F08A, ::ProtoBuf::Serializer_TypeResolver* A6459876E34A7DBF, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::IO::Stream*, ::System::Type*, ::ProtoBuf::PrefixStyle, ::System::Int32, ::ProtoBuf::Serializer_TypeResolver*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR__CTOR_OFFSET))(this, A73E239376206370, FF234AD3F764F6AB, F001312809ED3B48, BF5A4BA0841CCB5A, ED87520A4400F08A, A6459876E34A7DBF, EFF8DE3240CAF48C);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_DESERIALIZEITEMSITERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
