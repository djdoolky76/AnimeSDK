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

#define PROTO_GIVEAWAYTOFLOWPLAYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DAD0F0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DAD9C0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DACFF0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6DADD00)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAD540)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DACF30)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DADEB0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DADBE0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_FLOWUID_OFFSET UNITYSDK_OFFSET(0x6DAD980)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6DAD800)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_MASTERUID_OFFSET UNITYSDK_OFFSET(0x6DAD7A0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DAD7C0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DAD790)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DAD640)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DAD080)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DAD870)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAD5F0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DAD100)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DAD1B0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DADE70)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_FLOWUID_OFFSET UNITYSDK_OFFSET(0x6DAD780)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6DAD7B0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_MASTERUID_OFFSET UNITYSDK_OFFSET(0x6DAD0B0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DAD770)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DAD990)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DAD0C0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DADDA0)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DAD810)
#define PROTO_GIVEAWAYTOFLOWPLAYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6DAD520)

namespace Proto
{
	inline static constexpr unsigned int GiveAwayToFlowPlayRsp_TypeDefinitionIndex = 26943;

	class GiveAwayToFlowPlayRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GiveAwayToFlowPlayRsp_TypeDefinitionIndex)->GetStaticField(0x1ADB8, 2);
		}
		::System::UInt32 flowUID_; // 0x20
		::System::UInt32 masterUID_; // 0x24
		::System::Int32 retcode_; // 0x28
		::System::UInt32 itemID_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GiveAwayToFlowPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveAwayToFlowPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GiveAwayToFlowPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveAwayToFlowPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GiveAwayToFlowPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveAwayToFlowPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MasterUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_MASTERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GiveAwayToFlowPlayRsp* CreateInstance()
		{
			return ((::Proto::GiveAwayToFlowPlayRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlowUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_FLOWUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt32 get_MasterUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_MASTERUID_OFFSET))(this);
		}

		::System::Void set_ItemID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ItemID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_ITEMID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GiveAwayToFlowPlayRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GiveAwayToFlowPlayRsp*&))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GiveAwayToFlowPlayRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveAwayToFlowPlayRsp*&))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_FlowUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_FLOWUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::GiveAwayToFlowPlayRsp* Clone()
		{
			return ((::Proto::GiveAwayToFlowPlayRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GiveAwayToFlowPlayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GiveAwayToFlowPlayRsp*))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GIVEAWAYTOFLOWPLAYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
