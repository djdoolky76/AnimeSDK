#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityStoreBuyReq; }
namespace System { class String; }

#define PROTO_ENTITYSTOREBUYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADAC60)
#define PROTO_ENTITYSTOREBUYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ADA7E0)
#define PROTO_ENTITYSTOREBUYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ADB0E0)
#define PROTO_ENTITYSTOREBUYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6ADAC70)
#define PROTO_ENTITYSTOREBUYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADAE10)
#define PROTO_ENTITYSTOREBUYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ADA4F0)
#define PROTO_ENTITYSTOREBUYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ADADD0)
#define PROTO_ENTITYSTOREBUYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADAA70)
#define PROTO_ENTITYSTOREBUYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ADAC20)
#define PROTO_ENTITYSTOREBUYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6ADA6D0)
#define PROTO_ENTITYSTOREBUYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADAEC0)
#define PROTO_ENTITYSTOREBUYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ADAED0)
#define PROTO_ENTITYSTOREBUYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADA3E0)
#define PROTO_ENTITYSTOREBUYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ADA480)
#define PROTO_ENTITYSTOREBUYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADABA0)
#define PROTO_ENTITYSTOREBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADB000)
#define PROTO_ENTITYSTOREBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADA8B0)
#define PROTO_ENTITYSTOREBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADAA30)
#define PROTO_ENTITYSTOREBUYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6ADAB90)
#define PROTO_ENTITYSTOREBUYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADAC10)
#define PROTO_ENTITYSTOREBUYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ADA6E0)
#define PROTO_ENTITYSTOREBUYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ADADE0)
#define PROTO_ENTITYSTOREBUYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ADA710)
#define PROTO_ENTITYSTOREBUYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ADAD00)
#define PROTO_ENTITYSTOREBUYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ADABF0)

namespace Proto
{
	inline static constexpr unsigned int EntityStoreBuyRsp_TypeDefinitionIndex = 33322;

	class EntityStoreBuyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStoreBuyRsp_TypeDefinitionIndex)->GetStaticField(0x19490, 2);
		}
		::Proto::EntityStoreBuyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityStoreBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::EntityStoreBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityStoreBuyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::EntityStoreBuyReq* get_Req()
		{
			return ((::Proto::EntityStoreBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::EntityStoreBuyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStoreBuyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStoreBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityStoreBuyRsp* Clone()
		{
			return ((::Proto::EntityStoreBuyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityStoreBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStoreBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EntityStoreBuyRsp* CreateInstance()
		{
			return ((::Proto::EntityStoreBuyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStoreBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTOREBUYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
