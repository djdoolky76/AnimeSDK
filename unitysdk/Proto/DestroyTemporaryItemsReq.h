#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_DESTROYTEMPORARYITEMSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73DBF30)
#define PROTO_DESTROYTEMPORARYITEMSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73DC0B0)
#define PROTO_DESTROYTEMPORARYITEMSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x73DBEA0)
#define PROTO_DESTROYTEMPORARYITEMSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x73DC560)
#define PROTO_DESTROYTEMPORARYITEMSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73DC2F0)
#define PROTO_DESTROYTEMPORARYITEMSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73DC0F0)
#define PROTO_DESTROYTEMPORARYITEMSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x73DC280)
#define PROTO_DESTROYTEMPORARYITEMSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73DBF40)
#define PROTO_DESTROYTEMPORARYITEMSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73DC3D0)
#define PROTO_DESTROYTEMPORARYITEMSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73DC550)
#define PROTO_DESTROYTEMPORARYITEMSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73DBD70)
#define PROTO_DESTROYTEMPORARYITEMSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73DC180)
#define PROTO_DESTROYTEMPORARYITEMSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73DC060)
#define PROTO_DESTROYTEMPORARYITEMSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73DC410)
#define PROTO_DESTROYTEMPORARYITEMSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73DC270)
#define PROTO_DESTROYTEMPORARYITEMSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73DC290)
#define PROTO_DESTROYTEMPORARYITEMSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73DC3A0)
#define PROTO_DESTROYTEMPORARYITEMSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73DC0C0)
#define PROTO_DESTROYTEMPORARYITEMSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x73DC460)
#define PROTO_DESTROYTEMPORARYITEMSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73DC530)
#define PROTO_DESTROYTEMPORARYITEMSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73DC2D0)

namespace Proto
{
	inline static constexpr unsigned int DestroyTemporaryItemsReq_TypeDefinitionIndex = 37252;

	class DestroyTemporaryItemsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DestroyTemporaryItemsReq_TypeDefinitionIndex)->GetStaticField(0x1DD10, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DestroyTemporaryItemsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DestroyTemporaryItemsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DestroyTemporaryItemsReq*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DestroyTemporaryItemsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DestroyTemporaryItemsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsReq*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DestroyTemporaryItemsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DestroyTemporaryItemsReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::DestroyTemporaryItemsReq* CreateInstance()
		{
			return ((::Proto::DestroyTemporaryItemsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::DestroyTemporaryItemsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsReq*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DestroyTemporaryItemsReq* Clone()
		{
			return ((::Proto::DestroyTemporaryItemsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSREQ_CLONE_OFFSET))(this);
		}
	};
}
