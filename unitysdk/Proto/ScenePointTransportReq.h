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

#define PROTO_SCENEPOINTTRANSPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74DC250)
#define PROTO_SCENEPOINTTRANSPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74DC8A0)
#define PROTO_SCENEPOINTTRANSPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74DC310)
#define PROTO_SCENEPOINTTRANSPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74DC0C0)
#define PROTO_SCENEPOINTTRANSPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74DBE80)
#define PROTO_SCENEPOINTTRANSPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74DC260)
#define PROTO_SCENEPOINTTRANSPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74DC790)
#define PROTO_SCENEPOINTTRANSPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74DBFA0)
#define PROTO_SCENEPOINTTRANSPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74DBE40)
#define PROTO_SCENEPOINTTRANSPORTREQ_GET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x74DBE30)
#define PROTO_SCENEPOINTTRANSPORTREQ_GET_POINTID_OFFSET UNITYSDK_OFFSET(0x74DC600)
#define PROTO_SCENEPOINTTRANSPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74DC650)
#define PROTO_SCENEPOINTTRANSPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74DC5E0)
#define PROTO_SCENEPOINTTRANSPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74DC150)
#define PROTO_SCENEPOINTTRANSPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74DBF30)
#define PROTO_SCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74DC3B0)
#define PROTO_SCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74DC430)
#define PROTO_SCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74DC610)
#define PROTO_SCENEPOINTTRANSPORTREQ_SET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x74DC780)
#define PROTO_SCENEPOINTTRANSPORTREQ_SET_POINTID_OFFSET UNITYSDK_OFFSET(0x74DC210)
#define PROTO_SCENEPOINTTRANSPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74DC870)
#define PROTO_SCENEPOINTTRANSPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74DC220)
#define PROTO_SCENEPOINTTRANSPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74DC7A0)
#define PROTO_SCENEPOINTTRANSPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74DC1C0)
#define PROTO_SCENEPOINTTRANSPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74DBF80)

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportReq_TypeDefinitionIndex = 37804;

	class ScenePointTransportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScenePointTransportReq_TypeDefinitionIndex)->GetStaticField(0x1A440, 2);
		}
		::System::UInt32 pointId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 pointGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ__CCTOR_OFFSET))();
		}

		::System::UInt64 get_PointGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_GET_POINTGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::ScenePointTransportReq* CreateInstance()
		{
			return ((::Proto::ScenePointTransportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ScenePointTransportReq* Clone()
		{
			return ((::Proto::ScenePointTransportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_PointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_SET_POINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_GET_POINTID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ScenePointTransportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScenePointTransportReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PointGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_SET_POINTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ScenePointTransportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
