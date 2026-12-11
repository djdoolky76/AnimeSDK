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

#define PROTO_NPCDIARYSETPHOTOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA5100)
#define PROTO_NPCDIARYSETPHOTOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FA5980)
#define PROTO_NPCDIARYSETPHOTOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FA5470)
#define PROTO_NPCDIARYSETPHOTOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FA5D80)
#define PROTO_NPCDIARYSETPHOTOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA58A0)
#define PROTO_NPCDIARYSETPHOTOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FA53B0)
#define PROTO_NPCDIARYSETPHOTOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA5D70)
#define PROTO_NPCDIARYSETPHOTOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA5690)
#define PROTO_NPCDIARYSETPHOTOREQ_GET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x6FA5970)
#define PROTO_NPCDIARYSETPHOTOREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6FA57B0)
#define PROTO_NPCDIARYSETPHOTOREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6FA57C0)
#define PROTO_NPCDIARYSETPHOTOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FA5E80)
#define PROTO_NPCDIARYSETPHOTOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FA5AD0)
#define PROTO_NPCDIARYSETPHOTOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA5510)
#define PROTO_NPCDIARYSETPHOTOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FA5290)
#define PROTO_NPCDIARYSETPHOTOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA5640)
#define PROTO_NPCDIARYSETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA5140)
#define PROTO_NPCDIARYSETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA5B10)
#define PROTO_NPCDIARYSETPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA5EF0)
#define PROTO_NPCDIARYSETPHOTOREQ_SET_DIARYINDEX_OFFSET UNITYSDK_OFFSET(0x6FA5280)
#define PROTO_NPCDIARYSETPHOTOREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6FA5220)
#define PROTO_NPCDIARYSETPHOTOREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6FA5270)
#define PROTO_NPCDIARYSETPHOTOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA5EC0)
#define PROTO_NPCDIARYSETPHOTOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FA5110)
#define PROTO_NPCDIARYSETPHOTOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FA57D0)
#define PROTO_NPCDIARYSETPHOTOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FA5E20)
#define PROTO_NPCDIARYSETPHOTOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FA5950)

namespace Proto
{
	inline static constexpr unsigned int NpcDiarySetPhotoReq_TypeDefinitionIndex = 35147;

	class NpcDiarySetPhotoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiarySetPhotoReq_TypeDefinitionIndex)->GetStaticField(0x13890, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt32 diaryIndex_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDiarySetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DiaryIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_SET_DIARYINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcDiarySetPhotoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiarySetPhotoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiarySetPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_GET_FILEKEY_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiarySetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcDiarySetPhotoReq* CreateInstance()
		{
			return ((::Proto::NpcDiarySetPhotoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_DiaryIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_GET_DIARYINDEX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcDiarySetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiarySetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcDiarySetPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiarySetPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcDiarySetPhotoReq* Clone()
		{
			return ((::Proto::NpcDiarySetPhotoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYSETPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
