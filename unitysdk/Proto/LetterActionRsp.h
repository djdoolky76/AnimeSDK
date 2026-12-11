#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LetterActionReq; }
namespace System { class String; }

#define PROTO_LETTERACTIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x688BA00)
#define PROTO_LETTERACTIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x688BBC0)
#define PROTO_LETTERACTIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x688BA20)
#define PROTO_LETTERACTIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x688B8C0)
#define PROTO_LETTERACTIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688B7E0)
#define PROTO_LETTERACTIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x688B3E0)
#define PROTO_LETTERACTIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x688BA10)
#define PROTO_LETTERACTIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688B290)
#define PROTO_LETTERACTIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x688BB60)
#define PROTO_LETTERACTIONRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x688BCD0)
#define PROTO_LETTERACTIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x688B9F0)
#define PROTO_LETTERACTIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x688B6B0)
#define PROTO_LETTERACTIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x688B1D0)
#define PROTO_LETTERACTIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x688B370)
#define PROTO_LETTERACTIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688B870)
#define PROTO_LETTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x688B930)
#define PROTO_LETTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x688B040)
#define PROTO_LETTERACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688B260)
#define PROTO_LETTERACTIONRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x688BC90)
#define PROTO_LETTERACTIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x688B1C0)
#define PROTO_LETTERACTIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x688BCA0)
#define PROTO_LETTERACTIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x688BB90)
#define PROTO_LETTERACTIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x688B580)
#define PROTO_LETTERACTIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x688B620)
#define PROTO_LETTERACTIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x688B350)

namespace Proto
{
	inline static constexpr unsigned int LetterActionRsp_TypeDefinitionIndex = 31871;

	class LetterActionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LetterActionRsp_TypeDefinitionIndex)->GetStaticField(0x17AE0, 2);
		}
		::Proto::LetterActionReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LetterActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionRsp*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::LetterActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionRsp*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LetterActionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LetterActionRsp* CreateInstance()
		{
			return ((::Proto::LetterActionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LetterActionRsp* Clone()
		{
			return ((::Proto::LetterActionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::LetterActionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LetterActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LetterActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LetterActionRsp*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::LetterActionReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionReq*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LetterActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionRsp*))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LetterActionReq* get_Req()
		{
			return ((::Proto::LetterActionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERACTIONRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
