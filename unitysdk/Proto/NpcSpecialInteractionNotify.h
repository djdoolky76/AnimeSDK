#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialInteraction; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x707B7F0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x707BB10)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x707B090)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x707B1C0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x707B3C0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x707AEF0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x707B2E0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x707B900)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x707B660)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x707B7B0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x707BA30)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x707B4E0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x707AE80)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x707B470)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x707B910)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x707B2F0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x707B620)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x707B610)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x707B780)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x707B800)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x707B830)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x707B4C0)
#define PROTO_NPCSPECIALINTERACTIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x707B250)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionNotify_TypeDefinitionIndex = 35624;

	class NpcSpecialInteractionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionNotify_TypeDefinitionIndex)->GetStaticField(0x13C40, 2);
		}
		::Proto::NpcSpecialInteraction* data_; // 0x20

		::System::Void _ctor(::Proto::NpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSpecialInteractionNotify* Clone()
		{
			return ((::Proto::NpcSpecialInteractionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSpecialInteractionNotify* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Data(::Proto::NpcSpecialInteraction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteraction* get_Data()
		{
			return ((::Proto::NpcSpecialInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
