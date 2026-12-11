#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RemoveBuffReq; }
namespace System { class String; }

#define PROTO_REMOVEBUFFRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x743DF70)
#define PROTO_REMOVEBUFFRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x743DF90)
#define PROTO_REMOVEBUFFRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x743DB30)
#define PROTO_REMOVEBUFFRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x743E180)
#define PROTO_REMOVEBUFFRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743DA10)
#define PROTO_REMOVEBUFFRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x743D700)
#define PROTO_REMOVEBUFFRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x743E070)
#define PROTO_REMOVEBUFFRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743DE20)
#define PROTO_REMOVEBUFFRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x743E390)
#define PROTO_REMOVEBUFFRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x743E060)
#define PROTO_REMOVEBUFFRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x743E3D0)
#define PROTO_REMOVEBUFFRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x743DD40)
#define PROTO_REMOVEBUFFRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x743D8E0)
#define PROTO_REMOVEBUFFRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x743D690)
#define PROTO_REMOVEBUFFRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743DAC0)
#define PROTO_REMOVEBUFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x743E3E0)
#define PROTO_REMOVEBUFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x743E210)
#define PROTO_REMOVEBUFFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743DDE0)
#define PROTO_REMOVEBUFFRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x743DF80)
#define PROTO_REMOVEBUFFRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x743D680)
#define PROTO_REMOVEBUFFRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743E150)
#define PROTO_REMOVEBUFFRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x743DF40)
#define PROTO_REMOVEBUFFRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x743E080)
#define PROTO_REMOVEBUFFRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x743DB10)
#define PROTO_REMOVEBUFFRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x743DC70)

namespace Proto
{
	inline static constexpr unsigned int RemoveBuffRsp_TypeDefinitionIndex = 37440;

	class RemoveBuffRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveBuffRsp_TypeDefinitionIndex)->GetStaticField(0x1B6D8, 2);
		}
		::Proto::RemoveBuffReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::RemoveBuffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RemoveBuffRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffRsp*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::RemoveBuffRsp* CreateInstance()
		{
			return ((::Proto::RemoveBuffRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::RemoveBuffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveBuffRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveBuffRsp*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::RemoveBuffReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::RemoveBuffReq* get_Req()
		{
			return ((::Proto::RemoveBuffReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_GET_REQ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RemoveBuffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveBuffRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveBuffRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::RemoveBuffRsp* Clone()
		{
			return ((::Proto::RemoveBuffRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
