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

#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F37350)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F37AB0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F37800)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F37A20)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F37890)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F37750)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F37A10)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F370D0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_ID_OFFSET UNITYSDK_OFFSET(0x7F371F0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7F37370)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7F37980)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F37940)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F37C80)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F370A0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F37640)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F375F0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F37DE0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F37380)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F37990)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_SET_ID_OFFSET UNITYSDK_OFFSET(0x7F37A00)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7F37360)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x7F37200)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F379D0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F37DB0)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F37210)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F37300)
#define PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F372E0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionStartNotify_TypeDefinitionIndex = 39814;

	class NpcSpecialInteractionStartNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionStartNotify_TypeDefinitionIndex)->GetStaticField(0x13CE8, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::UInt64 npcGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionStartNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionStartNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_ID_OFFSET))(this);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionStartNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionStartNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionStartNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionStartNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionStartNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSpecialInteractionStartNotify* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionStartNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_GET_NPCGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionStartNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionStartNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialInteractionStartNotify* Clone()
		{
			return ((::Proto::NpcSpecialInteractionStartNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONSTARTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
