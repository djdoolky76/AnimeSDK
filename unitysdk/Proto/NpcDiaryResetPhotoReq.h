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

#define PROTO_NPCDIARYRESETPHOTOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6808E00)
#define PROTO_NPCDIARYRESETPHOTOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6808BC0)
#define PROTO_NPCDIARYRESETPHOTOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6809700)
#define PROTO_NPCDIARYRESETPHOTOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6809540)
#define PROTO_NPCDIARYRESETPHOTOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6808E10)
#define PROTO_NPCDIARYRESETPHOTOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6809900)
#define PROTO_NPCDIARYRESETPHOTOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68093B0)
#define PROTO_NPCDIARYRESETPHOTOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6809400)
#define PROTO_NPCDIARYRESETPHOTOREQ_GET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x6809530)
#define PROTO_NPCDIARYRESETPHOTOREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6808D10)
#define PROTO_NPCDIARYRESETPHOTOREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x68092C0)
#define PROTO_NPCDIARYRESETPHOTOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6808DB0)
#define PROTO_NPCDIARYRESETPHOTOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68097A0)
#define PROTO_NPCDIARYRESETPHOTOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6808D20)
#define PROTO_NPCDIARYRESETPHOTOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68095E0)
#define PROTO_NPCDIARYRESETPHOTOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6808EC0)
#define PROTO_NPCDIARYRESETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68092D0)
#define PROTO_NPCDIARYRESETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6808F30)
#define PROTO_NPCDIARYRESETPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68093C0)
#define PROTO_NPCDIARYRESETPHOTOREQ_SET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x6809520)
#define PROTO_NPCDIARYRESETPHOTOREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6808D60)
#define PROTO_NPCDIARYRESETPHOTOREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6808DF0)
#define PROTO_NPCDIARYRESETPHOTOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6808B90)
#define PROTO_NPCDIARYRESETPHOTOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x68098D0)
#define PROTO_NPCDIARYRESETPHOTOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68091F0)
#define PROTO_NPCDIARYRESETPHOTOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6808F10)
#define PROTO_NPCDIARYRESETPHOTOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6809190)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryResetPhotoReq_TypeDefinitionIndex = 26672;

	class NpcDiaryResetPhotoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryResetPhotoReq_TypeDefinitionIndex)->GetStaticField(0x13880, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 diaryIndex_; // 0x2C

		::System::Void _ctor(::Proto::NpcDiaryResetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryResetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcDiaryResetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryResetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcDiaryResetPhotoReq* CreateInstance()
		{
			return ((::Proto::NpcDiaryResetPhotoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcDiaryResetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryResetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_DiaryIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_SET_DIARYINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryResetPhotoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryResetPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_DiaryIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_GET_DIARYINDEX_OFFSET))(this);
		}

		::Proto::NpcDiaryResetPhotoReq* Clone()
		{
			return ((::Proto::NpcDiaryResetPhotoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryResetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryResetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcDiaryResetPhotoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryResetPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRESETPHOTOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
