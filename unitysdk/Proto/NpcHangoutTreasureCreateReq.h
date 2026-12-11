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

#define PROTO_NPCHANGOUTTREASURECREATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67AEEB0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67AF470)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67AF300)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67AF1B0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67AF090)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67AEFD0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67AF7F0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67AED60)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x67AF2E0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x67AF390)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67AFC70)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_GET_POSX_OFFSET UNITYSDK_OFFSET(0x67AF800)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_GET_POSY_OFFSET UNITYSDK_OFFSET(0x67AED10)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67AF6C0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67AF2B0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67AEEC0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67AF140)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67AF810)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67AF8C0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67AED20)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_SET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x67AF6B0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x67AF6A0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_SET_POSX_OFFSET UNITYSDK_OFFSET(0x67AFC60)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_SET_POSY_OFFSET UNITYSDK_OFFSET(0x67AF2F0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67AFCB0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67AEE80)
#define PROTO_NPCHANGOUTTREASURECREATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67AF3A0)
#define PROTO_NPCHANGOUTTREASURECREATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67AF190)
#define PROTO_NPCHANGOUTTREASURECREATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67AF250)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutTreasureCreateReq_TypeDefinitionIndex = 31636;

	class NpcHangoutTreasureCreateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutTreasureCreateReq_TypeDefinitionIndex)->GetStaticField(0x13A18, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::Int32 posY_; // 0x24
		::System::Int32 posX_; // 0x28
		::System::UInt32 hangoutId_; // 0x2C

		::System::Void _ctor(::Proto::NpcHangoutTreasureCreateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_PosY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_GET_POSY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcHangoutTreasureCreateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcHangoutTreasureCreateReq* CreateInstance()
		{
			return ((::Proto::NpcHangoutTreasureCreateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcHangoutTreasureCreateReq* Clone()
		{
			return ((::Proto::NpcHangoutTreasureCreateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcHangoutTreasureCreateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_HangoutId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_GET_HANGOUTID_OFFSET))(this);
		}

		::System::Void set_PosY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutTreasureCreateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutTreasureCreateReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutTreasureCreateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HangoutId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_SET_HANGOUTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcHangoutTreasureCreateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutTreasureCreateReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_PosX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_GET_POSX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PosX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURECREATEREQ_TOSTRING_OFFSET))(this);
		}
	};
}
