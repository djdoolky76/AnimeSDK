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

#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D4960)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D4E60)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D4890)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69D4AE0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D4EE0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D46E0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D4F90)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D49B0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69D4C40)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D4DA0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D4FA0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D4AD0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D45E0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D4DE0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D4C50)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D4780)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D4970)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69D4950)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D4920)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D4E30)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D4CD0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D4CB0)
#define PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69D4C00)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutFinishNotify_TypeDefinitionIndex = 32682;

	class NpcResidentMoveOutFinishNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveOutFinishNotify_TypeDefinitionIndex)->GetStaticField(0x13B10, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor(::Proto::NpcResidentMoveOutFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResidentMoveOutFinishNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentMoveOutFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcResidentMoveOutFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcResidentMoveOutFinishNotify* Clone()
		{
			return ((::Proto::NpcResidentMoveOutFinishNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentMoveOutFinishNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentMoveOutFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcResidentMoveOutFinishNotify* CreateInstance()
		{
			return ((::Proto::NpcResidentMoveOutFinishNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcResidentMoveOutFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentMoveOutFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTFINISHNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
