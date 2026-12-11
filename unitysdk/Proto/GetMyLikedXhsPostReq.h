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

#define PROTO_GETMYLIKEDXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DE76B0)
#define PROTO_GETMYLIKEDXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DE77F0)
#define PROTO_GETMYLIKEDXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DE7530)
#define PROTO_GETMYLIKEDXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DE7220)
#define PROTO_GETMYLIKEDXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DE78D0)
#define PROTO_GETMYLIKEDXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DE7490)
#define PROTO_GETMYLIKEDXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DE7480)
#define PROTO_GETMYLIKEDXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE6FE0)
#define PROTO_GETMYLIKEDXHSPOSTREQ_GET_PAGE_OFFSET UNITYSDK_OFFSET(0x7DE7610)
#define PROTO_GETMYLIKEDXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DE6F60)
#define PROTO_GETMYLIKEDXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DE76C0)
#define PROTO_GETMYLIKEDXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DE7100)
#define PROTO_GETMYLIKEDXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DE7340)
#define PROTO_GETMYLIKEDXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DE75C0)
#define PROTO_GETMYLIKEDXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DE7620)
#define PROTO_GETMYLIKEDXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DE7110)
#define PROTO_GETMYLIKEDXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DE6FA0)
#define PROTO_GETMYLIKEDXHSPOSTREQ_SET_PAGE_OFFSET UNITYSDK_OFFSET(0x7DE7870)
#define PROTO_GETMYLIKEDXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DE7880)
#define PROTO_GETMYLIKEDXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DE7680)
#define PROTO_GETMYLIKEDXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DE7980)
#define PROTO_GETMYLIKEDXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DE78B0)
#define PROTO_GETMYLIKEDXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DE7440)

namespace Proto
{
	inline static constexpr unsigned int GetMyLikedXhsPostReq_TypeDefinitionIndex = 39349;

	class GetMyLikedXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetMyLikedXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x1F930, 2);
		}
		::System::UInt32 page_; // 0x20

		::System::Void _ctor(::Proto::GetMyLikedXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GetMyLikedXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GetMyLikedXhsPostReq* Clone()
		{
			return ((::Proto::GetMyLikedXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GetMyLikedXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetMyLikedXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetMyLikedXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GetMyLikedXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetMyLikedXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Page()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_GET_PAGE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Page(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_SET_PAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::GetMyLikedXhsPostReq* CreateInstance()
		{
			return ((::Proto::GetMyLikedXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::GetMyLikedXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
