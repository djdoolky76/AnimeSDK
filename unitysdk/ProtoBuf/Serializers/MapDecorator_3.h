#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"
#include "unitysdk/ProtoBuf/WireType.h"

namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int MapDecorator_3_TypeDefinitionIndex = 36839;

	template <typename T1, typename T2, typename T3>
	class MapDecorator_3 : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		static ::System::Reflection::MethodInfo** StaticGet_indexerSet()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(MapDecorator_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static T1* StaticGet_DefaultKey()
		{
			return (T1*)Il2CppClass::FromTypeDefinitionIndex(MapDecorator_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static T2* StaticGet_DefaultValue()
		{
			return (T2*)Il2CppClass::FromTypeDefinitionIndex(MapDecorator_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Type* concreteType; // 0x0
		::ProtoBuf::Serializers::IProtoSerializer* keyTail; // 0x0
		::System::Int32 fieldNumber; // 0x0
		::ProtoBuf::WireType wireType; // 0x0
		::System::Boolean _AppendToCollection_k__BackingField; // 0x0
	};
}
