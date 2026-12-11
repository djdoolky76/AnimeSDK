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

#define PROTO_PLAYERLEAVEGATHERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E16A10)
#define PROTO_PLAYERLEAVEGATHERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E17360)
#define PROTO_PLAYERLEAVEGATHERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E16AC0)
#define PROTO_PLAYERLEAVEGATHERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E17030)
#define PROTO_PLAYERLEAVEGATHERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E172B0)
#define PROTO_PLAYERLEAVEGATHERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E16A20)
#define PROTO_PLAYERLEAVEGATHERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E17290)
#define PROTO_PLAYERLEAVEGATHERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E16E10)
#define PROTO_PLAYERLEAVEGATHERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E16B50)
#define PROTO_PLAYERLEAVEGATHERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E172A0)
#define PROTO_PLAYERLEAVEGATHERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E16BE0)
#define PROTO_PLAYERLEAVEGATHERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E16A00)
#define PROTO_PLAYERLEAVEGATHERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E17150)
#define PROTO_PLAYERLEAVEGATHERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E16B90)
#define PROTO_PLAYERLEAVEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E16D70)
#define PROTO_PLAYERLEAVEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E168B0)
#define PROTO_PLAYERLEAVEGATHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E16DD0)
#define PROTO_PLAYERLEAVEGATHERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E17250)
#define PROTO_PLAYERLEAVEGATHERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E17260)
#define PROTO_PLAYERLEAVEGATHERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E16F30)
#define PROTO_PLAYERLEAVEGATHERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E16F60)
#define PROTO_PLAYERLEAVEGATHERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E16D50)
#define PROTO_PLAYERLEAVEGATHERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E16D10)

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveGatherRsp_TypeDefinitionIndex = 34696;

	class PlayerLeaveGatherRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLeaveGatherRsp_TypeDefinitionIndex)->GetStaticField(0x1B240, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::PlayerLeaveGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerLeaveGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLeaveGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLeaveGatherRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLeaveGatherRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PlayerLeaveGatherRsp* Clone()
		{
			return ((::Proto::PlayerLeaveGatherRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerLeaveGatherRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLeaveGatherRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerLeaveGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLeaveGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::PlayerLeaveGatherRsp* CreateInstance()
		{
			return ((::Proto::PlayerLeaveGatherRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
