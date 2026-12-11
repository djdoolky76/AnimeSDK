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

#define PROTO_PICKTEMPORARYITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A5EF30)
#define PROTO_PICKTEMPORARYITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A5F0B0)
#define PROTO_PICKTEMPORARYITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A5F780)
#define PROTO_PICKTEMPORARYITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A5F610)
#define PROTO_PICKTEMPORARYITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A5F810)
#define PROTO_PICKTEMPORARYITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A5F550)
#define PROTO_PICKTEMPORARYITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A5F8C0)
#define PROTO_PICKTEMPORARYITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A5EDE0)
#define PROTO_PICKTEMPORARYITEMREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6A5F290)
#define PROTO_PICKTEMPORARYITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A5EF40)
#define PROTO_PICKTEMPORARYITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A5F420)
#define PROTO_PICKTEMPORARYITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A5F2F0)
#define PROTO_PICKTEMPORARYITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A5F440)
#define PROTO_PICKTEMPORARYITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A5F2A0)
#define PROTO_PICKTEMPORARYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A5EF80)
#define PROTO_PICKTEMPORARYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A5F180)
#define PROTO_PICKTEMPORARYITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A5EDA0)
#define PROTO_PICKTEMPORARYITEMREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6A5F600)
#define PROTO_PICKTEMPORARYITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A5F8D0)
#define PROTO_PICKTEMPORARYITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A5EF00)
#define PROTO_PICKTEMPORARYITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A5EFE0)
#define PROTO_PICKTEMPORARYITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A5F730)
#define PROTO_PICKTEMPORARYITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A5ED80)

namespace Proto
{
	inline static constexpr unsigned int PickTemporaryItemReq_TypeDefinitionIndex = 33024;

	class PickTemporaryItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PickTemporaryItemReq_TypeDefinitionIndex)->GetStaticField(0x18E30, 2);
		}
		::System::UInt64 guid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PickTemporaryItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemReq*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_GET_GUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PickTemporaryItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PickTemporaryItemReq*&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PickTemporaryItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemReq*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PickTemporaryItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemReq*&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PickTemporaryItemReq* Clone()
		{
			return ((::Proto::PickTemporaryItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PickTemporaryItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemReq*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PickTemporaryItemReq* CreateInstance()
		{
			return ((::Proto::PickTemporaryItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PickTemporaryItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PickTemporaryItemReq*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMREQ_TOSTRING_OFFSET))(this);
		}
	};
}
