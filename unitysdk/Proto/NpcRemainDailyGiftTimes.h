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

#define PROTO_NPCREMAINDAILYGIFTTIMES_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x710BFD0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x710C970)
#define PROTO_NPCREMAINDAILYGIFTTIMES_CLEAR_OFFSET UNITYSDK_OFFSET(0x710C610)
#define PROTO_NPCREMAINDAILYGIFTTIMES_CLONE_OFFSET UNITYSDK_OFFSET(0x710C390)
#define PROTO_NPCREMAINDAILYGIFTTIMES_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x710BFE0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x710C800)
#define PROTO_NPCREMAINDAILYGIFTTIMES_EQUALS_OFFSET UNITYSDK_OFFSET(0x710C380)
#define PROTO_NPCREMAINDAILYGIFTTIMES_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x710C6E0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_GET_GIFTTIMES_OFFSET UNITYSDK_OFFSET(0x710C960)
#define PROTO_NPCREMAINDAILYGIFTTIMES_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x710C600)
#define PROTO_NPCREMAINDAILYGIFTTIMES_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x710C5B0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_GET_REMAINTIMES_OFFSET UNITYSDK_OFFSET(0x710C5F0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x710CBD0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x710CBA0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_ONCLONE_OFFSET UNITYSDK_OFFSET(0x710C400)
#define PROTO_NPCREMAINDAILYGIFTTIMES_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x710C070)
#define PROTO_NPCREMAINDAILYGIFTTIMES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x710CB00)
#define PROTO_NPCREMAINDAILYGIFTTIMES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x710C0E0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x710C6B0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_SET_GIFTTIMES_OFFSET UNITYSDK_OFFSET(0x710C5E0)
#define PROTO_NPCREMAINDAILYGIFTTIMES_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x710C570)
#define PROTO_NPCREMAINDAILYGIFTTIMES_SET_REMAINTIMES_OFFSET UNITYSDK_OFFSET(0x710CD00)
#define PROTO_NPCREMAINDAILYGIFTTIMES_TOSTRING_OFFSET UNITYSDK_OFFSET(0x710C350)
#define PROTO_NPCREMAINDAILYGIFTTIMES_WRITETO_OFFSET UNITYSDK_OFFSET(0x710C580)
#define PROTO_NPCREMAINDAILYGIFTTIMES__CCTOR_OFFSET UNITYSDK_OFFSET(0x710C8C0)
#define PROTO_NPCREMAINDAILYGIFTTIMES__CTOR_1_OFFSET UNITYSDK_OFFSET(0x710C520)
#define PROTO_NPCREMAINDAILYGIFTTIMES__CTOR_OFFSET UNITYSDK_OFFSET(0x710C0C0)

namespace Proto
{
	inline static constexpr unsigned int NpcRemainDailyGiftTimes_TypeDefinitionIndex = 35928;

	class NpcRemainDailyGiftTimes : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcRemainDailyGiftTimes_TypeDefinitionIndex)->GetStaticField(0x13AD8, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 giftTimes_; // 0x24
		::System::UInt32 remainTimes_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcRemainDailyGiftTimes* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRemainDailyGiftTimes*))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcRemainDailyGiftTimes* CreateInstance()
		{
			return ((::Proto::NpcRemainDailyGiftTimes*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcRemainDailyGiftTimes*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcRemainDailyGiftTimes*&))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcRemainDailyGiftTimes* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcRemainDailyGiftTimes*))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcRemainDailyGiftTimes* Clone()
		{
			return ((::Proto::NpcRemainDailyGiftTimes*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_GET_PARSER_OFFSET))();
		}

		::System::Void set_GiftTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_SET_GIFTTIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RemainTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_GET_REMAINTIMES_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_GET_NPCID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcRemainDailyGiftTimes* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRemainDailyGiftTimes*))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcRemainDailyGiftTimes*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRemainDailyGiftTimes*&))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_GiftTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_GET_GIFTTIMES_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::NpcRemainDailyGiftTimes* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRemainDailyGiftTimes*))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RemainTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCREMAINDAILYGIFTTIMES_SET_REMAINTIMES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
