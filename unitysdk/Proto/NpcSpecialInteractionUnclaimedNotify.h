#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71B0B30)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71B11B0)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71B0FB0)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71B1480)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B1220)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71B0D60)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B0B40)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B09E0)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x71B14F0)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71B1070)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71B1450)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B1320)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71B0C10)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B0920)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B0B50)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71B0F30)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B09A0)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71B0970)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71B0B00)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71B0E50)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71B1140)
#define PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71B10B0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionUnclaimedNotify_TypeDefinitionIndex = 36344;

	class NpcSpecialInteractionUnclaimedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionUnclaimedNotify_TypeDefinitionIndex)->GetStaticField(0x13CF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionUnclaimedNotify_TypeDefinitionIndex)->GetStaticField(0x13CF8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* idList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSpecialInteractionUnclaimedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionUnclaimedNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionUnclaimedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionUnclaimedNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionUnclaimedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionUnclaimedNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionUnclaimedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionUnclaimedNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionUnclaimedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionUnclaimedNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcSpecialInteractionUnclaimedNotify* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionUnclaimedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionUnclaimedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionUnclaimedNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialInteractionUnclaimedNotify* Clone()
		{
			return ((::Proto::NpcSpecialInteractionUnclaimedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONUNCLAIMEDNOTIFY_GET_IDLIST_OFFSET))(this);
		}
	};
}
