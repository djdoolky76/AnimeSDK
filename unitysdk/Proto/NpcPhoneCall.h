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

#define PROTO_NPCPHONECALL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C6F620)
#define PROTO_NPCPHONECALL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C6F770)
#define PROTO_NPCPHONECALL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C6F520)
#define PROTO_NPCPHONECALL_CLONE_OFFSET UNITYSDK_OFFSET(0x6C6F6F0)
#define PROTO_NPCPHONECALL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6F190)
#define PROTO_NPCPHONECALL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C6F0D0)
#define PROTO_NPCPHONECALL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C6F180)
#define PROTO_NPCPHONECALL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6EE60)
#define PROTO_NPCPHONECALL_GET_FROMTASKID_OFFSET UNITYSDK_OFFSET(0x6C6F760)
#define PROTO_NPCPHONECALL_GET_ISACCEPTCALL_OFFSET UNITYSDK_OFFSET(0x6C6F6D0)
#define PROTO_NPCPHONECALL_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C6F510)
#define PROTO_NPCPHONECALL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C6EE20)
#define PROTO_NPCPHONECALL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C6F8E0)
#define PROTO_NPCPHONECALL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6F5B0)
#define PROTO_NPCPHONECALL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C6EFC0)
#define PROTO_NPCPHONECALL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6F220)
#define PROTO_NPCPHONECALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6F630)
#define PROTO_NPCPHONECALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C6F290)
#define PROTO_NPCPHONECALL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6F8B0)
#define PROTO_NPCPHONECALL_SET_FROMTASKID_OFFSET UNITYSDK_OFFSET(0x6C6F5E0)
#define PROTO_NPCPHONECALL_SET_ISACCEPTCALL_OFFSET UNITYSDK_OFFSET(0x6C6EE50)
#define PROTO_NPCPHONECALL_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C6F6E0)
#define PROTO_NPCPHONECALL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C6F880)
#define PROTO_NPCPHONECALL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C6F5F0)
#define PROTO_NPCPHONECALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C6EF20)
#define PROTO_NPCPHONECALL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C6F270)
#define PROTO_NPCPHONECALL__CTOR_OFFSET UNITYSDK_OFFSET(0x6C6F4C0)

namespace Proto
{
	inline static constexpr unsigned int NpcPhoneCall_TypeDefinitionIndex = 33983;

	class NpcPhoneCall : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcPhoneCall_TypeDefinitionIndex)->GetStaticField(0x117D0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 fromTaskId_; // 0x24
		::System::Boolean isAcceptCall_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcPhoneCall* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPhoneCall*))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsAcceptCall(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_SET_ISACCEPTCALL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcPhoneCall*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPhoneCall*&))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcPhoneCall* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcPhoneCall*))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcPhoneCall* CreateInstance()
		{
			return ((::Proto::NpcPhoneCall*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcPhoneCall* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPhoneCall*))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcPhoneCall* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPhoneCall*))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FromTaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_SET_FROMTASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsAcceptCall()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_GET_ISACCEPTCALL_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcPhoneCall* Clone()
		{
			return ((::Proto::NpcPhoneCall*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_FromTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_GET_FROMTASKID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcPhoneCall*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcPhoneCall*&))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPHONECALL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
