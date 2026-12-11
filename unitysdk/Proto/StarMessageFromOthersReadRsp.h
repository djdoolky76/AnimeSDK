#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageFromOthersReadReq; }
namespace System { class String; }

#define PROTO_STARMESSAGEFROMOTHERSREADRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69CE130)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69CE060)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69CDF20)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69CDC10)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CDD60)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69CE590)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69CE1D0)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CE220)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69CE190)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x69CE150)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69CE580)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69CE420)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CDE80)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69CDCA0)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CDE10)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CE880)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69CE700)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CE1E0)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x69CE340)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69CE140)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69CE160)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69CE550)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69CE350)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69CDD10)
#define PROTO_STARMESSAGEFROMOTHERSREADRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69CDE60)

namespace Proto
{
	inline static constexpr unsigned int StarMessageFromOthersReadRsp_TypeDefinitionIndex = 32660;

	class StarMessageFromOthersReadRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageFromOthersReadRsp_TypeDefinitionIndex)->GetStaticField(0x189D8, 2);
		}
		::Proto::StarMessageFromOthersReadReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessageFromOthersReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageFromOthersReadRsp* Clone()
		{
			return ((::Proto::StarMessageFromOthersReadRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::StarMessageFromOthersReadRsp* CreateInstance()
		{
			return ((::Proto::StarMessageFromOthersReadRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StarMessageFromOthersReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageFromOthersReadRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageFromOthersReadRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StarMessageFromOthersReadReq* get_Req()
		{
			return ((::Proto::StarMessageFromOthersReadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarMessageFromOthersReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageFromOthersReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StarMessageFromOthersReadReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageFromOthersReadRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StarMessageFromOthersReadRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
