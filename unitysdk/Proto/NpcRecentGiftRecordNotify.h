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

#define PROTO_NPCRECENTGIFTRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFED60)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BFE5A0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BFE470)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BFE6B0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BFDE80)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BFE310)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFDE70)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFEAA0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6BFEBC0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BFECF0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_RECEIVEGIFTCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6BFDE60)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_RETURNGIFTCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6BFE960)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BFE830)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BFE0D0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BFE2A0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BFDFD0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BFEBD0)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFE130)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFEA60)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6BFE460)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BFE570)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BFED30)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BFE970)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BFE020)
#define PROTO_NPCRECENTGIFTRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BFE740)

namespace Proto
{
	inline static constexpr unsigned int NpcRecentGiftRecordNotify_TypeDefinitionIndex = 33703;

	class NpcRecentGiftRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_receiveGiftConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcRecentGiftRecordNotify_TypeDefinitionIndex)->GetStaticField(0x19E00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_returnGiftConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcRecentGiftRecordNotify_TypeDefinitionIndex)->GetStaticField(0x19E08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcRecentGiftRecordNotify_TypeDefinitionIndex)->GetStaticField(0x19E10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* returnGiftConfigIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* receiveGiftConfigIdList_; // 0x28
		::System::UInt32 npcConfigId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcRecentGiftRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRecentGiftRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReceiveGiftConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_RECEIVEGIFTCONFIGIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcRecentGiftRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcRecentGiftRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcRecentGiftRecordNotify* CreateInstance()
		{
			return ((::Proto::NpcRecentGiftRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcRecentGiftRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRecentGiftRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcRecentGiftRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRecentGiftRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcRecentGiftRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcRecentGiftRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcRecentGiftRecordNotify* Clone()
		{
			return ((::Proto::NpcRecentGiftRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReturnGiftConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_RETURNGIFTCONFIGIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcRecentGiftRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcRecentGiftRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_NPCCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRECENTGIFTRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
