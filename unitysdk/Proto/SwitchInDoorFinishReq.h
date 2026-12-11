#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_SWITCHINDOORFINISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6662700)
#define PROTO_SWITCHINDOORFINISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6662DF0)
#define PROTO_SWITCHINDOORFINISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66625C0)
#define PROTO_SWITCHINDOORFINISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6662710)
#define PROTO_SWITCHINDOORFINISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6662100)
#define PROTO_SWITCHINDOORFINISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6662420)
#define PROTO_SWITCHINDOORFINISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6662C70)
#define PROTO_SWITCHINDOORFINISHREQ_GET_CURENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6663300)
#define PROTO_SWITCHINDOORFINISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66628D0)
#define PROTO_SWITCHINDOORFINISHREQ_GET_NEWITEMGUID_OFFSET UNITYSDK_OFFSET(0x6662220)
#define PROTO_SWITCHINDOORFINISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6662C30)
#define PROTO_SWITCHINDOORFINISHREQ_GET_TARGETLOCATION_OFFSET UNITYSDK_OFFSET(0x6662C80)
#define PROTO_SWITCHINDOORFINISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6663210)
#define PROTO_SWITCHINDOORFINISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6662CC0)
#define PROTO_SWITCHINDOORFINISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6662230)
#define PROTO_SWITCHINDOORFINISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66621B0)
#define PROTO_SWITCHINDOORFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6662FE0)
#define PROTO_SWITCHINDOORFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66629F0)
#define PROTO_SWITCHINDOORFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6662890)
#define PROTO_SWITCHINDOORFINISHREQ_SET_CURENTITYGUID_OFFSET UNITYSDK_OFFSET(0x66625B0)
#define PROTO_SWITCHINDOORFINISHREQ_SET_NEWITEMGUID_OFFSET UNITYSDK_OFFSET(0x66620F0)
#define PROTO_SWITCHINDOORFINISHREQ_SET_TARGETLOCATION_OFFSET UNITYSDK_OFFSET(0x6662FD0)
#define PROTO_SWITCHINDOORFINISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6662C90)
#define PROTO_SWITCHINDOORFINISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66626D0)
#define PROTO_SWITCHINDOORFINISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6663140)
#define PROTO_SWITCHINDOORFINISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6662800)
#define PROTO_SWITCHINDOORFINISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6662200)

namespace Proto
{
	inline static constexpr unsigned int SwitchInDoorFinishReq_TypeDefinitionIndex = 30885;

	class SwitchInDoorFinishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SwitchInDoorFinishReq_TypeDefinitionIndex)->GetStaticField(0x162D8, 2);
		}
		::Proto::LocationData* targetLocation_; // 0x20
		::System::UInt64 newItemGuid_; // 0x28
		::System::UInt64 curEntityGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SwitchInDoorFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishReq*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NewItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_SET_NEWITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SwitchInDoorFinishReq* CreateInstance()
		{
			return ((::Proto::SwitchInDoorFinishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SwitchInDoorFinishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SwitchInDoorFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_NewItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_GET_NEWITEMGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SwitchInDoorFinishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CurEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_SET_CURENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SwitchInDoorFinishReq* Clone()
		{
			return ((::Proto::SwitchInDoorFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SwitchInDoorFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SwitchInDoorFinishReq*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LocationData* get_TargetLocation()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_GET_TARGETLOCATION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetLocation(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_SET_TARGETLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SwitchInDoorFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishReq*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SwitchInDoorFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SwitchInDoorFinishReq*))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_CurEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_GET_CURENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SWITCHINDOORFINISHREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
