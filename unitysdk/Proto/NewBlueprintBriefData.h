#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NewBlueprintReviewInfo; }
namespace System { class String; }

#define PROTO_NEWBLUEPRINTBRIEFDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6907380)
#define PROTO_NEWBLUEPRINTBRIEFDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69086D0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6907D70)
#define PROTO_NEWBLUEPRINTBRIEFDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6908560)
#define PROTO_NEWBLUEPRINTBRIEFDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69085F0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6907B60)
#define PROTO_NEWBLUEPRINTBRIEFDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6908950)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x69081B0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_COPYCOUNT_OFFSET UNITYSDK_OFFSET(0x6907B10)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6908090)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_IMAGEKEY_OFFSET UNITYSDK_OFFSET(0x6907650)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x6907390)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6908960)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6907B20)
#define PROTO_NEWBLUEPRINTBRIEFDATA_GET_REVIEWINFO_OFFSET UNITYSDK_OFFSET(0x6908300)
#define PROTO_NEWBLUEPRINTBRIEFDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6908430)
#define PROTO_NEWBLUEPRINTBRIEFDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6907EB0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6907FE0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69083E0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69073A0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6907660)
#define PROTO_NEWBLUEPRINTBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6908050)
#define PROTO_NEWBLUEPRINTBRIEFDATA_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x69086B0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_SET_COPYCOUNT_OFFSET UNITYSDK_OFFSET(0x6907640)
#define PROTO_NEWBLUEPRINTBRIEFDATA_SET_IMAGEKEY_OFFSET UNITYSDK_OFFSET(0x69075F0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_SET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x69082F0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0x69075A0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_SET_REVIEWINFO_OFFSET UNITYSDK_OFFSET(0x69086C0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6907AE0)
#define PROTO_NEWBLUEPRINTBRIEFDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6907350)
#define PROTO_NEWBLUEPRINTBRIEFDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6908310)
#define PROTO_NEWBLUEPRINTBRIEFDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69082C0)
#define PROTO_NEWBLUEPRINTBRIEFDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x69081C0)

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintBriefData_TypeDefinitionIndex = 32131;

	class NewBlueprintBriefData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintBriefData_TypeDefinitionIndex)->GetStaticField(0x17E40, 2);
		}
		::System::String* name_; // 0x20
		::System::String* imageKey_; // 0x28
		::Proto::NewBlueprintReviewInfo* reviewInfo_; // 0x30
		::System::UInt64 bpGuid_; // 0x38
		::System::UInt32 likeCount_; // 0x40
		::System::UInt32 copyCount_; // 0x44

		::System::Void _ctor(::Proto::NewBlueprintBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintBriefData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_LikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CopyCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_SET_COPYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ImageKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_IMAGEKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_CopyCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_COPYCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NewBlueprintBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintBriefData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NewBlueprintBriefData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintBriefData*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_BPGUID_OFFSET))(this);
		}

		::System::Void set_LikeCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_SET_LIKECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NewBlueprintReviewInfo* get_ReviewInfo()
		{
			return ((::Proto::NewBlueprintReviewInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_REVIEWINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NewBlueprintBriefData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewBlueprintBriefData*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NewBlueprintBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintBriefData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NewBlueprintBriefData* Clone()
		{
			return ((::Proto::NewBlueprintBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::NewBlueprintBriefData* CreateInstance()
		{
			return ((::Proto::NewBlueprintBriefData*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReviewInfo(::Proto::NewBlueprintReviewInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_SET_REVIEWINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ImageKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_SET_IMAGEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NewBlueprintBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewBlueprintBriefData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTBRIEFDATA_GET_NAME_OFFSET))(this);
		}
	};
}
