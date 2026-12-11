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

#define PROTO_PASSERBYDELRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66F0D20)
#define PROTO_PASSERBYDELRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66F0890)
#define PROTO_PASSERBYDELRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66F0C60)
#define PROTO_PASSERBYDELRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66F0E00)
#define PROTO_PASSERBYDELRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F0FD0)
#define PROTO_PASSERBYDELRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66F07D0)
#define PROTO_PASSERBYDELRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F0880)
#define PROTO_PASSERBYDELRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F09F0)
#define PROTO_PASSERBYDELRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66F0F80)
#define PROTO_PASSERBYDELRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66F06B0)
#define PROTO_PASSERBYDELRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x66F0FC0)
#define PROTO_PASSERBYDELRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66F0C40)
#define PROTO_PASSERBYDELRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F0B10)
#define PROTO_PASSERBYDELRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66F06C0)
#define PROTO_PASSERBYDELRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F1080)
#define PROTO_PASSERBYDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F0F00)
#define PROTO_PASSERBYDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66F10E0)
#define PROTO_PASSERBYDELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F09B0)
#define PROTO_PASSERBYDELRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66F09A0)
#define PROTO_PASSERBYDELRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x66F10D0)
#define PROTO_PASSERBYDELRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66F0680)
#define PROTO_PASSERBYDELRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66F0CF0)
#define PROTO_PASSERBYDELRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66F0D30)
#define PROTO_PASSERBYDELRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66F0E90)
#define PROTO_PASSERBYDELRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66F0EE0)

namespace Proto
{
	inline static constexpr unsigned int PasserByDelRsp_TypeDefinitionIndex = 31156;

	class PasserByDelRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByDelRsp_TypeDefinitionIndex)->GetStaticField(0x168E8, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PasserByDelRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PasserByDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByDelRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PasserByDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByDelRsp* Clone()
		{
			return ((::Proto::PasserByDelRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByDelRsp* CreateInstance()
		{
			return ((::Proto::PasserByDelRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByDelRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByDelRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
