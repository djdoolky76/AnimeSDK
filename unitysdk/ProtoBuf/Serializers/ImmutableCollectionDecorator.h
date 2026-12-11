#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ListDecorator.h"
#include "unitysdk/ProtoBuf/WireType.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }

#define PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_CHECKISIREADONLYCOLLECTIONEXACTLY_OFFSET UNITYSDK_OFFSET(0x80FC9B0)
#define PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_GET_REQUIREADD_OFFSET UNITYSDK_OFFSET(0x80FCB50)
#define PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_IDENTIFYIMMUTABLE_OFFSET UNITYSDK_OFFSET(0x80FCB60)
#define PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x80FD870)
#define PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_RESOLVEIREADONLYCOLLECTION_OFFSET UNITYSDK_OFFSET(0x80FD720)
#define PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x80FC8A0)
#define PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR___IFIXBASEPROXY_READ_OFFSET UNITYSDK_OFFSET(0x80FD860)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int ImmutableCollectionDecorator_TypeDefinitionIndex = 27656;

	class ImmutableCollectionDecorator : public ::ProtoBuf::Serializers::ListDecorator
	{
	public:
		::System::Reflection::PropertyInfo* length; // 0x40
		::System::Reflection::MethodInfo* add; // 0x48
		::System::Reflection::PropertyInfo* isEmpty; // 0x50
		::System::Reflection::MethodInfo* addRange; // 0x58
		::System::Reflection::MethodInfo* builderFactory; // 0x60
		::System::Reflection::MethodInfo* finish; // 0x68

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* AF1CE5BA2FF7C1A3, ::System::Type* E4660234C9D02645, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F, ::System::Int32 F60D58D966CF3DC5, ::System::Boolean A63BF388E829A9D7, ::ProtoBuf::WireType BEDD7F93F19E53BE, ::System::Boolean BDF92126A24085CD, ::System::Boolean BC746D4576A34676, ::System::Boolean F4840747CE5CE401, ::System::Reflection::MethodInfo* AE65C515EABDB674, ::System::Reflection::PropertyInfo* E36E3AC6CBC0E04D, ::System::Reflection::PropertyInfo* A766843D968F3F74, ::System::Reflection::MethodInfo* A5DAFEECF4FA7110, ::System::Reflection::MethodInfo* F11ED98510512969, ::System::Reflection::MethodInfo* AA5B6A0E2D23903C)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*, ::ProtoBuf::Serializers::IProtoSerializer*, ::System::Int32, ::System::Boolean, ::ProtoBuf::WireType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Reflection::MethodInfo*, ::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR__CTOR_OFFSET))(this, A73E239376206370, AF1CE5BA2FF7C1A3, E4660234C9D02645, BC4C8EFB3586883F, F60D58D966CF3DC5, A63BF388E829A9D7, BEDD7F93F19E53BE, BDF92126A24085CD, BC746D4576A34676, F4840747CE5CE401, AE65C515EABDB674, E36E3AC6CBC0E04D, A766843D968F3F74, A5DAFEECF4FA7110, F11ED98510512969, AA5B6A0E2D23903C);
		}

		static ::System::Boolean CheckIsIReadOnlyCollectionExactly(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_CHECKISIREADONLYCOLLECTIONEXACTLY_OFFSET))(E3528DD04464D710);
		}

		::System::Boolean get_RequireAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_GET_REQUIREADD_OFFSET))(this);
		}

		static ::System::Boolean IdentifyImmutable(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* AF1CE5BA2FF7C1A3, ::System::Reflection::MethodInfo*& AE65C515EABDB674, ::System::Reflection::PropertyInfo*& E36E3AC6CBC0E04D, ::System::Reflection::PropertyInfo*& A766843D968F3F74, ::System::Reflection::MethodInfo*& A5DAFEECF4FA7110, ::System::Reflection::MethodInfo*& F11ED98510512969, ::System::Reflection::MethodInfo*& AA5B6A0E2D23903C)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Reflection::MethodInfo*&, ::System::Reflection::PropertyInfo*&, ::System::Reflection::PropertyInfo*&, ::System::Reflection::MethodInfo*&, ::System::Reflection::MethodInfo*&, ::System::Reflection::MethodInfo*&))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_IDENTIFYIMMUTABLE_OFFSET))(A73E239376206370, AF1CE5BA2FF7C1A3, AE65C515EABDB674, E36E3AC6CBC0E04D, A766843D968F3F74, A5DAFEECF4FA7110, F11ED98510512969, AA5B6A0E2D23903C);
		}

		::System::Object* __iFixBaseProxy_Read(::System::Object* BB578268137759BE, ::ProtoBuf::ProtoReader* E69A57FE9294A46A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR___IFIXBASEPROXY_READ_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		static ::System::Type* ResolveIReadOnlyCollection(::System::Type* AF1CE5BA2FF7C1A3, ::System::Type* E3528DD04464D710)
		{
			return ((::System::Type*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_RESOLVEIREADONLYCOLLECTION_OFFSET))(AF1CE5BA2FF7C1A3, E3528DD04464D710);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_IMMUTABLECOLLECTIONDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}
	};
}
