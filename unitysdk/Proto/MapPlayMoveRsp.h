#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayMoveReq; }
namespace Proto { class Pos; }
namespace System { class String; }

#define PROTO_MAPPLAYMOVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80CC2A0)
#define PROTO_MAPPLAYMOVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80CB7D0)
#define PROTO_MAPPLAYMOVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80CBB30)
#define PROTO_MAPPLAYMOVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80CCA20)
#define PROTO_MAPPLAYMOVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CC810)
#define PROTO_MAPPLAYMOVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80CBA60)
#define PROTO_MAPPLAYMOVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80CC290)
#define PROTO_MAPPLAYMOVERSP_GET_BACKREQ_OFFSET UNITYSDK_OFFSET(0x80CBD80)
#define PROTO_MAPPLAYMOVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CB940)
#define PROTO_MAPPLAYMOVERSP_GET_GUID_OFFSET UNITYSDK_OFFSET(0x80CC9D0)
#define PROTO_MAPPLAYMOVERSP_GET_MYPOS_OFFSET UNITYSDK_OFFSET(0x80CC580)
#define PROTO_MAPPLAYMOVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80CBD90)
#define PROTO_MAPPLAYMOVERSP_GET_TOPOS_OFFSET UNITYSDK_OFFSET(0x80CC4F0)
#define PROTO_MAPPLAYMOVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80CC030)
#define PROTO_MAPPLAYMOVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CB6A0)
#define PROTO_MAPPLAYMOVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80CC2C0)
#define PROTO_MAPPLAYMOVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CC500)
#define PROTO_MAPPLAYMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CBDD0)
#define PROTO_MAPPLAYMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80CC590)
#define PROTO_MAPPLAYMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CC9E0)
#define PROTO_MAPPLAYMOVERSP_SET_BACKREQ_OFFSET UNITYSDK_OFFSET(0x80CCA90)
#define PROTO_MAPPLAYMOVERSP_SET_GUID_OFFSET UNITYSDK_OFFSET(0x80CC9C0)
#define PROTO_MAPPLAYMOVERSP_SET_MYPOS_OFFSET UNITYSDK_OFFSET(0x80CB690)
#define PROTO_MAPPLAYMOVERSP_SET_TOPOS_OFFSET UNITYSDK_OFFSET(0x80CC2B0)
#define PROTO_MAPPLAYMOVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80CC550)
#define PROTO_MAPPLAYMOVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80CC4C0)
#define PROTO_MAPPLAYMOVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80CC3F0)
#define PROTO_MAPPLAYMOVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80CC8E0)
#define PROTO_MAPPLAYMOVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80CC8C0)

namespace Proto
{
	inline static constexpr unsigned int MapPlayMoveRsp_TypeDefinitionIndex = 40700;

	class MapPlayMoveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlayMoveRsp_TypeDefinitionIndex)->GetStaticField(0x1EE10, 2);
		}
		::Proto::PlayMoveReq* backReq_; // 0x20
		::Proto::Pos* myPos_; // 0x28
		::Proto::Pos* toPos_; // 0x30
		::System::UInt64 gUID_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MapPlayMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MyPos(::Proto::Pos* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_SET_MYPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MapPlayMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayMoveReq* get_BackReq()
		{
			return ((::Proto::PlayMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_GET_BACKREQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::MapPlayMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::MapPlayMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlayMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ToPos(::Proto::Pos* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_SET_TOPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MapPlayMoveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Pos* get_ToPos()
		{
			return ((::Proto::Pos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_GET_TOPOS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlayMoveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlayMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_TOSTRING_OFFSET))(this);
		}

		::Proto::Pos* get_MyPos()
		{
			return ((::Proto::Pos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_GET_MYPOS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MapPlayMoveRsp* CreateInstance()
		{
			return ((::Proto::MapPlayMoveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_GET_GUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MapPlayMoveRsp* Clone()
		{
			return ((::Proto::MapPlayMoveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_BackReq(::Proto::PlayMoveReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayMoveReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYMOVERSP_SET_BACKREQ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
