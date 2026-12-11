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

#define PROTO_NPCDIARYUNLOCKSPECIALREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D23820)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D23560)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D23BB0)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D23960)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D23490)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D23390)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D23910)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D236B0)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x6D23810)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6D23B90)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D23450)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D237D0)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D23A60)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D231E0)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D23270)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D23190)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D23830)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D22E60)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D23C50)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_SET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x6D23920)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6D23220)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D23BA0)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D23460)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D23930)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D230C0)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D23A00)
#define PROTO_NPCDIARYUNLOCKSPECIALREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D23540)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryUnlockSpecialReq_TypeDefinitionIndex = 34395;

	class NpcDiaryUnlockSpecialReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryUnlockSpecialReq_TypeDefinitionIndex)->GetStaticField(0x138A8, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt32 diaryIndex_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDiaryUnlockSpecialReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryUnlockSpecialReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryUnlockSpecialReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::NpcDiaryUnlockSpecialReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcDiaryUnlockSpecialReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcDiaryUnlockSpecialReq* CreateInstance()
		{
			return ((::Proto::NpcDiaryUnlockSpecialReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_DiaryIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_DIARYINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcDiaryUnlockSpecialReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DiaryIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_SET_DIARYINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcDiaryUnlockSpecialReq* Clone()
		{
			return ((::Proto::NpcDiaryUnlockSpecialReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryUnlockSpecialReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYUNLOCKSPECIALREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
