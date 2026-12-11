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

#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x816D6E0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x816D900)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x816DC00)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x816DA10)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x816D3B0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x816DDF0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x816D600)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x816D4C0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x816DF20)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x816D3A0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_SWITCHID_OFFSET UNITYSDK_OFFSET(0x816D5E0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x816DC90)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x816D8B0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x816DAA0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x816D350)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x816DEA0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x816D6F0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x816D480)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x816D340)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_SET_SWITCHID_OFFSET UNITYSDK_OFFSET(0x816D5F0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x816D8D0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x816DDC0)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x816D610)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x816D460)
#define PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x816DBB0)

namespace Proto
{
	inline static constexpr unsigned int EmergencySwitchKickoutConfirmRsp_TypeDefinitionIndex = 27937;

	class EmergencySwitchKickoutConfirmRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmergencySwitchKickoutConfirmRsp_TypeDefinitionIndex)->GetStaticField(0x13448, 2);
		}
		::System::UInt32 switchId_; // 0x20
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EmergencySwitchKickoutConfirmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutConfirmRsp*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EmergencySwitchKickoutConfirmRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EmergencySwitchKickoutConfirmRsp*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::EmergencySwitchKickoutConfirmRsp* CreateInstance()
		{
			return ((::Proto::EmergencySwitchKickoutConfirmRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SwitchId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_SWITCHID_OFFSET))(this);
		}

		::System::Void set_SwitchId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_SET_SWITCHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EmergencySwitchKickoutConfirmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EmergencySwitchKickoutConfirmRsp*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::EmergencySwitchKickoutConfirmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutConfirmRsp*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EmergencySwitchKickoutConfirmRsp* Clone()
		{
			return ((::Proto::EmergencySwitchKickoutConfirmRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EmergencySwitchKickoutConfirmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutConfirmRsp*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::EmergencySwitchKickoutConfirmRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutConfirmRsp*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTCONFIRMRSP_GET_PARSER_OFFSET))();
		}
	};
}
