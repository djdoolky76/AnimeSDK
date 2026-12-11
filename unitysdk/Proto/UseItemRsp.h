#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UseItemReq; }
namespace System { class String; }

#define PROTO_USEITEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADFF50)
#define PROTO_USEITEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ADFB20)
#define PROTO_USEITEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ADF2B0)
#define PROTO_USEITEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6ADF940)
#define PROTO_USEITEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADF6F0)
#define PROTO_USEITEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ADFC20)
#define PROTO_USEITEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ADFF60)
#define PROTO_USEITEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADF530)
#define PROTO_USEITEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ADFEE0)
#define PROTO_USEITEMRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6ADFED0)
#define PROTO_USEITEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADF810)
#define PROTO_USEITEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ADF650)
#define PROTO_USEITEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADF3F0)
#define PROTO_USEITEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ADF9D0)
#define PROTO_USEITEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADF7A0)
#define PROTO_USEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADF860)
#define PROTO_USEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADFF70)
#define PROTO_USEITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADF820)
#define PROTO_USEITEMRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6ADF520)
#define PROTO_USEITEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADFB10)
#define PROTO_USEITEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ADFBF0)
#define PROTO_USEITEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ADFF20)
#define PROTO_USEITEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ADFE00)
#define PROTO_USEITEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ADFA40)
#define PROTO_USEITEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ADF7F0)

namespace Proto
{
	inline static constexpr unsigned int UseItemRsp_TypeDefinitionIndex = 33338;

	class UseItemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseItemRsp_TypeDefinitionIndex)->GetStaticField(0x194E8, 2);
		}
		::Proto::UseItemReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::UseItemReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::UseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UseItemRsp* CreateInstance()
		{
			return ((::Proto::UseItemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UseItemRsp* Clone()
		{
			return ((::Proto::UseItemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UseItemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::UseItemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::UseItemReq* get_Req()
		{
			return ((::Proto::UseItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEITEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
