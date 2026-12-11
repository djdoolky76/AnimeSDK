#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class MemberInfo; }

#define PROTOBUF_META_ATTRIBUTEMAP_CREATE_1_OFFSET UNITYSDK_OFFSET(0x743FB40)
#define PROTOBUF_META_ATTRIBUTEMAP_CREATE_2_OFFSET UNITYSDK_OFFSET(0x743FD60)
#define PROTOBUF_META_ATTRIBUTEMAP_CREATE_OFFSET UNITYSDK_OFFSET(0x743F830)
#define PROTOBUF_META_ATTRIBUTEMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743FA60)
#define PROTOBUF_META_ATTRIBUTEMAP_TRYGET_1_OFFSET UNITYSDK_OFFSET(0x743FF70)
#define PROTOBUF_META_ATTRIBUTEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x7440050)
#define PROTOBUF_META_ATTRIBUTEMAP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7440060)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int AttributeMap_TypeDefinitionIndex = 37444;

	class AttributeMap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP__CTOR_OFFSET))(this);
		}

		static ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>* Create(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_CREATE_OFFSET))(A73E239376206370, F001312809ED3B48, ABF826729B414C42);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_TOSTRING_OFFSET))(this);
		}

		static ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>* Create_1(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Reflection::MemberInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_CREATE_1_OFFSET))(A73E239376206370, E5FB7B2459A7C620, ABF826729B414C42);
		}

		static ::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>* Create_2(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::Assembly* B68735C6C5FAEDAA)
		{
			return ((::Il2CppArray<::ProtoBuf::Meta::AttributeMap*>*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_CREATE_2_OFFSET))(A73E239376206370, B68735C6C5FAEDAA);
		}

		::System::Boolean TryGet_1(::System::String* A4976DFCF4542F84, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Object*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_TRYGET_1_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
