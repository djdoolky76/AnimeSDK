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

#define PROTO_SWITCHINDOORFINISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7240240)
#define PROTO_SWITCHINDOORFINISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72407A0)
#define PROTO_SWITCHINDOORFINISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x723FEF0)
#define PROTO_SWITCHINDOORFINISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x723FF80)
#define PROTO_SWITCHINDOORFINISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x723FD00)
#define PROTO_SWITCHINDOORFINISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7240700)
#define PROTO_SWITCHINDOORFINISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7240680)
#define PROTO_SWITCHINDOORFINISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72402D0)
#define PROTO_SWITCHINDOORFINISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7240690)
#define PROTO_SWITCHINDOORFINISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7240280)
#define PROTO_SWITCHINDOORFINISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7240550)
#define PROTO_SWITCHINDOORFINISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7240540)
#define PROTO_SWITCHINDOORFINISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72400A0)
#define PROTO_SWITCHINDOORFINISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x723FDB0)
#define PROTO_SWITCHINDOORFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72401E0)
#define PROTO_SWITCHINDOORFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72403F0)
#define PROTO_SWITCHINDOORFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7240290)
#define PROTO_SWITCHINDOORFINISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x723FCF0)
#define PROTO_SWITCHINDOORFINISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72406D0)
#define PROTO_SWITCHINDOORFINISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7240250)
#define PROTO_SWITCHINDOORFINISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x723FE20)
#define PROTO_SWITCHINDOORFINISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72401A0)
#define PROTO_SWITCHINDOORFINISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x723FE00)

namespace Proto
{
	inline static constexpr unsigned int SwitchInDoorFinishRsp_TypeDefinitionIndex = 36661;

	class SwitchInDoorFinishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SwitchInDoorFinishRsp_TypeDefinitionIndex)->GetStaticField(0x1CBB0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SwitchInDoorFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SwitchInDoorFinishRsp* CreateInstance()
		{
			return ((::Proto::SwitchInDoorFinishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SwitchInDoorFinishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SwitchInDoorFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SwitchInDoorFinishRsp* Clone()
		{
			return ((::Proto::SwitchInDoorFinishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SwitchInDoorFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SwitchInDoorFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SwitchInDoorFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SwitchInDoorFinishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SwitchInDoorFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
