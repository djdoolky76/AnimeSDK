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

#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F9A00)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F9A10)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64FA310)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64F9E50)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FA3F0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64FA230)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64FA3A0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x64FA1C0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FA040)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x64FA2E0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F9C60)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64FA4A0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FA2F0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64F9EE0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FA160)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F9B10)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F9CA0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FA3B0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x64FA1B0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x64FA220)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F99D0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64FA1D0)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F9B90)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64FA200)
#define PROTO_NPCAFFAIRTARGETFINISHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64F9FF0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTargetFinishNotify_TypeDefinitionIndex = 29970;

	class NpcAffairTargetFinishNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTargetFinishNotify_TypeDefinitionIndex)->GetStaticField(0x136D0, 2);
		}
		::System::UInt32 affairCfgId_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcAffairTargetFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTargetFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcAffairTargetFinishNotify* Clone()
		{
			return ((::Proto::NpcAffairTargetFinishNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTargetFinishNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTargetFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcAffairTargetFinishNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTargetFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcAffairTargetFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTargetFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTargetFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTargetFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcAffairTargetFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTargetFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcAffairTargetFinishNotify* CreateInstance()
		{
			return ((::Proto::NpcAffairTargetFinishNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTARGETFINISHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
