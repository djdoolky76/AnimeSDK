#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcIndoorGiftDecorateRecord; }
namespace System { class String; }

#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8062BD0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8062510)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80622B0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8062930)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8062550)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8062750)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80623E0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80623F0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8062E70)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_GET_RECORD_OFFSET UNITYSDK_OFFSET(0x8062BE0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8062C40)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80626A0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80629C0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8062600)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8062EB0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8062DA0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8062BF0)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_SET_RECORD_OFFSET UNITYSDK_OFFSET(0x8062C30)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8062670)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8062D70)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8062B00)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8062650)
#define PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8062A30)

namespace Proto
{
	inline static constexpr unsigned int NpcIndoorGiftDecorateRecordUpdateNotify_TypeDefinitionIndex = 40514;

	class NpcIndoorGiftDecorateRecordUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIndoorGiftDecorateRecordUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13A68, 2);
		}
		::Proto::NpcIndoorGiftDecorateRecord* record_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcIndoorGiftDecorateRecordUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcIndoorGiftDecorateRecordUpdateNotify* Clone()
		{
			return ((::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIndoorGiftDecorateRecordUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcIndoorGiftDecorateRecord* get_Record()
		{
			return ((::Proto::NpcIndoorGiftDecorateRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_GET_RECORD_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Record(::Proto::NpcIndoorGiftDecorateRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_SET_RECORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORDUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
