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

#define PROTO_WORLDINCIDENTOBSERVEDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FCB180)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FCB300)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FCA8D0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FCAE10)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FCB460)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FCAD60)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCB190)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FCA9B0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FCB040)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FCAAD0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FCB2F0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FCB050)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FCB000)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FCAEA0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FCB270)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FCACE0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FCAB10)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FCA970)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_SET_ID_OFFSET UNITYSDK_OFFSET(0x7FCACD0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FCB540)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FCB510)
#define PROTO_WORLDINCIDENTOBSERVEDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FCB2C0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FCB1A0)
#define PROTO_WORLDINCIDENTOBSERVEDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FCB020)
#define PROTO_WORLDINCIDENTOBSERVEDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FCAFB0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentObservedRsp_TypeDefinitionIndex = 40192;

	class WorldIncidentObservedRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentObservedRsp_TypeDefinitionIndex)->GetStaticField(0x20578, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 id_; // 0x28

		::System::Void _ctor(::Proto::WorldIncidentObservedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentObservedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldIncidentObservedRsp* Clone()
		{
			return ((::Proto::WorldIncidentObservedRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentObservedRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentObservedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldIncidentObservedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentObservedRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentObservedRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentObservedRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::WorldIncidentObservedRsp* CreateInstance()
		{
			return ((::Proto::WorldIncidentObservedRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTOBSERVEDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
