#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AllocateAffairParam_ParamOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ALLOCATEAFFAIRPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66D6E40)
#define PROTO_ALLOCATEAFFAIRPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66D6BF0)
#define PROTO_ALLOCATEAFFAIRPARAM_CLEARPARAM_OFFSET UNITYSDK_OFFSET(0x66D6920)
#define PROTO_ALLOCATEAFFAIRPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x66D6880)
#define PROTO_ALLOCATEAFFAIRPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x66D7010)
#define PROTO_ALLOCATEAFFAIRPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D6AF0)
#define PROTO_ALLOCATEAFFAIRPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66D6D60)
#define PROTO_ALLOCATEAFFAIRPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x66D6D10)
#define PROTO_ALLOCATEAFFAIRPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D6760)
#define PROTO_ALLOCATEAFFAIRPARAM_GET_NPCWANTITEMGUID_OFFSET UNITYSDK_OFFSET(0x66D69C0)
#define PROTO_ALLOCATEAFFAIRPARAM_GET_PARAMCASE_OFFSET UNITYSDK_OFFSET(0x66D6D00)
#define PROTO_ALLOCATEAFFAIRPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66D6AB0)
#define PROTO_ALLOCATEAFFAIRPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66D72A0)
#define PROTO_ALLOCATEAFFAIRPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D6CC0)
#define PROTO_ALLOCATEAFFAIRPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66D70D0)
#define PROTO_ALLOCATEAFFAIRPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D6BA0)
#define PROTO_ALLOCATEAFFAIRPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D7210)
#define PROTO_ALLOCATEAFFAIRPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66D6F20)
#define PROTO_ALLOCATEAFFAIRPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D6D20)
#define PROTO_ALLOCATEAFFAIRPARAM_SET_NPCWANTITEMGUID_OFFSET UNITYSDK_OFFSET(0x66D6A80)
#define PROTO_ALLOCATEAFFAIRPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66D71E0)
#define PROTO_ALLOCATEAFFAIRPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x66D6E10)
#define PROTO_ALLOCATEAFFAIRPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D6E50)
#define PROTO_ALLOCATEAFFAIRPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66D69A0)
#define PROTO_ALLOCATEAFFAIRPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x66D6930)

namespace Proto
{
	inline static constexpr unsigned int AllocateAffairParam_TypeDefinitionIndex = 31086;

	class AllocateAffairParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllocateAffairParam_TypeDefinitionIndex)->GetStaticField(0x132C0, 2);
		}
		::System::Object* param_; // 0x20
		::Proto::AllocateAffairParam_ParamOneofCase paramCase_; // 0x28

		::System::Void _ctor(::Proto::AllocateAffairParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateAffairParam*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void ClearParam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_CLEARPARAM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_GET_PARSER_OFFSET))();
		}

		static ::Proto::AllocateAffairParam* CreateInstance()
		{
			return ((::Proto::AllocateAffairParam*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllocateAffairParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateAffairParam*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AllocateAffairParam_ParamOneofCase get_ParamCase()
		{
			return ((::Proto::AllocateAffairParam_ParamOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_GET_PARAMCASE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AllocateAffairParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllocateAffairParam*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcWantItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_SET_NPCWANTITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AllocateAffairParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateAffairParam*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_NpcWantItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_GET_NPCWANTITEMGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AllocateAffairParam* Clone()
		{
			return ((::Proto::AllocateAffairParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllocateAffairParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateAffairParam*&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::AllocateAffairParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllocateAffairParam*&))((::PBYTE)hIl2Cpp + PROTO_ALLOCATEAFFAIRPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
