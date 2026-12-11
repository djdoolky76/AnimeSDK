#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Serializers/ProtoDecoratorBase.h"
#include "unitysdk/ProtoBuf/WireType.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

#define PROTOBUF_SERIALIZERS_LISTDECORATOR_CANPACK_OFFSET UNITYSDK_OFFSET(0x6C27200)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_CANUSEPACKEDPREFIX_OFFSET UNITYSDK_OFFSET(0x6C27A00)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_CREATE_OFFSET UNITYSDK_OFFSET(0x6C26270)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GETENUMERATORINFO_1_OFFSET UNITYSDK_OFFSET(0x6C27450)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GETENUMERATORINFO_OFFSET UNITYSDK_OFFSET(0x6C272C0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_APPENDTOCOLLECTION_OFFSET UNITYSDK_OFFSET(0x6C271F0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_EXPECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x6C269D0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_ISLIST_OFFSET UNITYSDK_OFFSET(0x6C271B0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_REQUIREADD_OFFSET UNITYSDK_OFFSET(0x6C26260)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_REQUIRESOLDVALUE_OFFSET UNITYSDK_OFFSET(0x6C27B40)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_RETURNLIST_OFFSET UNITYSDK_OFFSET(0x6C271E0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_RETURNSVALUE_OFFSET UNITYSDK_OFFSET(0x6C271D0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_SUPPORTNULL_OFFSET UNITYSDK_OFFSET(0x6C279C0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_SUPPRESSILIST_OFFSET UNITYSDK_OFFSET(0x6C271C0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_WRITEPACKED_OFFSET UNITYSDK_OFFSET(0x6C272B0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_READ_OFFSET UNITYSDK_OFFSET(0x6C269E0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR_WRITE_OFFSET UNITYSDK_OFFSET(0x6C27B50)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C279D0)
#define PROTOBUF_SERIALIZERS_LISTDECORATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x6C26570)

namespace ProtoBuf::Serializers
{
	inline static constexpr unsigned int ListDecorator_TypeDefinitionIndex = 33784;

	class ListDecorator : public ::ProtoBuf::Serializers::ProtoDecoratorBase
	{
	public:
		static ::System::Type** StaticGet_ienumeratorType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(ListDecorator_TypeDefinitionIndex)->GetStaticField(0x1A098, 2);
		}
		static ::System::Type** StaticGet_ienumerableType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(ListDecorator_TypeDefinitionIndex)->GetStaticField(0x1A0A0, 2);
		}
		// static const ::System::Byte OPTIONS_IsList = 0x1; // 0x0
		// static const ::System::Byte OPTIONS_SuppressIList = 0x2; // 0x0
		// static const ::System::Byte OPTIONS_WritePacked = 0x4; // 0x0
		// static const ::System::Byte OPTIONS_ReturnList = 0x8; // 0x0
		// static const ::System::Byte OPTIONS_OverwriteList = 0x10; // 0x0
		// static const ::System::Byte OPTIONS_SupportNull = 0x20; // 0x0
		::System::Reflection::MethodInfo* add; // 0x18
		::System::Type* concreteType; // 0x20
		::System::Type* declaredType; // 0x28
		::ProtoBuf::WireType packedWireType; // 0x30
		::System::Byte options; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 fieldNumber; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* AF1CE5BA2FF7C1A3, ::System::Type* E4660234C9D02645, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F, ::System::Int32 F60D58D966CF3DC5, ::System::Boolean A63BF388E829A9D7, ::ProtoBuf::WireType BEDD7F93F19E53BE, ::System::Boolean BDF92126A24085CD, ::System::Boolean BC746D4576A34676, ::System::Boolean F4840747CE5CE401)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*, ::ProtoBuf::Serializers::IProtoSerializer*, ::System::Int32, ::System::Boolean, ::ProtoBuf::WireType, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR__CTOR_OFFSET))(this, A73E239376206370, AF1CE5BA2FF7C1A3, E4660234C9D02645, BC4C8EFB3586883F, F60D58D966CF3DC5, A63BF388E829A9D7, BEDD7F93F19E53BE, BDF92126A24085CD, BC746D4576A34676, F4840747CE5CE401);
		}

		::System::Boolean get_RequireAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_REQUIREADD_OFFSET))(this);
		}

		static ::ProtoBuf::Serializers::ListDecorator* Create(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* AF1CE5BA2FF7C1A3, ::System::Type* E4660234C9D02645, ::ProtoBuf::Serializers::IProtoSerializer* BC4C8EFB3586883F, ::System::Int32 F60D58D966CF3DC5, ::System::Boolean A63BF388E829A9D7, ::ProtoBuf::WireType BEDD7F93F19E53BE, ::System::Boolean BDF92126A24085CD, ::System::Boolean BC746D4576A34676, ::System::Boolean F4840747CE5CE401)
		{
			return ((::ProtoBuf::Serializers::ListDecorator*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*, ::ProtoBuf::Serializers::IProtoSerializer*, ::System::Int32, ::System::Boolean, ::ProtoBuf::WireType, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_CREATE_OFFSET))(A73E239376206370, AF1CE5BA2FF7C1A3, E4660234C9D02645, BC4C8EFB3586883F, F60D58D966CF3DC5, A63BF388E829A9D7, BEDD7F93F19E53BE, BDF92126A24085CD, BC746D4576A34676, F4840747CE5CE401);
		}

		::System::Type* get_ExpectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_EXPECTEDTYPE_OFFSET))(this);
		}

		::System::Object* Read(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_READ_OFFSET))(this, E195662459BB85EA, FF234AD3F764F6AB);
		}

		::System::Boolean get_ReturnsValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_RETURNSVALUE_OFFSET))(this);
		}

		::System::Boolean get_AppendToCollection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_APPENDTOCOLLECTION_OFFSET))(this);
		}

		::System::Boolean get_ReturnList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_RETURNLIST_OFFSET))(this);
		}

		static ::System::Boolean CanPack(::ProtoBuf::WireType F9C023A500CC4808)
		{
			return ((::System::Boolean(*)(::ProtoBuf::WireType))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_CANPACK_OFFSET))(F9C023A500CC4808);
		}

		::System::Boolean get_WritePacked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_WRITEPACKED_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetEnumeratorInfo(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Reflection::MethodInfo*& EC8EE1418E727C7C, ::System::Reflection::MethodInfo*& E8EE855F8FC58C4C)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::ProtoBuf::Meta::TypeModel*, ::System::Reflection::MethodInfo*&, ::System::Reflection::MethodInfo*&))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GETENUMERATORINFO_OFFSET))(this, A73E239376206370, EC8EE1418E727C7C, E8EE855F8FC58C4C);
		}

		::System::Boolean get_SuppressIList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_SUPPRESSILIST_OFFSET))(this);
		}

		static ::System::Reflection::MethodInfo* GetEnumeratorInfo_1(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* FC7E83BCFFC75126, ::System::Type* ECF8505B415F057D, ::System::Reflection::MethodInfo*& EC8EE1418E727C7C, ::System::Reflection::MethodInfo*& E8EE855F8FC58C4C)
		{
			return ((::System::Reflection::MethodInfo*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::System::Type*, ::System::Reflection::MethodInfo*&, ::System::Reflection::MethodInfo*&))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GETENUMERATORINFO_1_OFFSET))(A73E239376206370, FC7E83BCFFC75126, ECF8505B415F057D, EC8EE1418E727C7C, E8EE855F8FC58C4C);
		}

		::System::Boolean get_SupportNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_SUPPORTNULL_OFFSET))(this);
		}

		::System::Boolean get_IsList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_ISLIST_OFFSET))(this);
		}

		::System::Boolean CanUsePackedPrefix(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_CANUSEPACKEDPREFIX_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_RequiresOldValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_GET_REQUIRESOLDVALUE_OFFSET))(this);
		}

		::System::Void Write(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZERS_LISTDECORATOR_WRITE_OFFSET))(this, E195662459BB85EA, BBF0633549F8E249);
		}
	};
}
