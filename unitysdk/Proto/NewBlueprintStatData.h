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

#define PROTO_NEWBLUEPRINTSTATDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69BE3F0)
#define PROTO_NEWBLUEPRINTSTATDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69BF070)
#define PROTO_NEWBLUEPRINTSTATDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x69BF490)
#define PROTO_NEWBLUEPRINTSTATDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x69BE400)
#define PROTO_NEWBLUEPRINTSTATDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BF810)
#define PROTO_NEWBLUEPRINTSTATDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69BE500)
#define PROTO_NEWBLUEPRINTSTATDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x69BE3E0)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x69BF8E0)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x69BE3D0)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_COPYCOUNT_OFFSET UNITYSDK_OFFSET(0x69BF470)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BF350)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_ISDELETED_OFFSET UNITYSDK_OFFSET(0x69BF8F0)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x69BF8D0)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x69BF800)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69BE770)
#define PROTO_NEWBLUEPRINTSTATDATA_GET_REVIEWINFO_OFFSET UNITYSDK_OFFSET(0x69BF710)
#define PROTO_NEWBLUEPRINTSTATDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69BF5E0)
#define PROTO_NEWBLUEPRINTSTATDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BE7F0)
#define PROTO_NEWBLUEPRINTSTATDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69BE490)
#define PROTO_NEWBLUEPRINTSTATDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BF2B0)
#define PROTO_NEWBLUEPRINTSTATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BE920)
#define PROTO_NEWBLUEPRINTSTATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69BEB40)
#define PROTO_NEWBLUEPRINTSTATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BF310)
#define PROTO_NEWBLUEPRINTSTATDATA_SET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x69BE720)
#define PROTO_NEWBLUEPRINTSTATDATA_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x69BF900)
#define PROTO_NEWBLUEPRINTSTATDATA_SET_COPYCOUNT_OFFSET UNITYSDK_OFFSET(0x69BF480)
#define PROTO_NEWBLUEPRINTSTATDATA_SET_ISDELETED_OFFSET UNITYSDK_OFFSET(0x69BE7B0)
#define PROTO_NEWBLUEPRINTSTATDATA_SET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x69BF300)
#define PROTO_NEWBLUEPRINTSTATDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0x69BE250)
#define PROTO_NEWBLUEPRINTSTATDATA_SET_REVIEWINFO_OFFSET UNITYSDK_OFFSET(0x69BF7F0)
#define PROTO_NEWBLUEPRINTSTATDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69BE7C0)
#define PROTO_NEWBLUEPRINTSTATDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x69BF040)
#define PROTO_NEWBLUEPRINTSTATDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x69BF720)
#define PROTO_NEWBLUEPRINTSTATDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69BE3A0)
#define PROTO_NEWBLUEPRINTSTATDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x69BE2A0)

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintStatData_TypeDefinitionIndex = 32624;

	class NewBlueprintStatData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintStatData_TypeDefinitionIndex)->GetStaticField(0x18828, 2);
		}
		::System::String* bpShareCode_; // 0x20
		::Proto::NewBlueprintReviewInfo* reviewInfo_; // 0x28
		::System::String* name_; // 0x30
		::System::UInt32 contentVersion_; // 0x38
		::System::UInt32 copyCount_; // 0x3C
		::System::Boolean isDeleted_; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 likeCount_; // 0x44

		::System::Void _ctor(::Proto::NewBlueprintStatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintStatData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA__CCTOR_OFFSET))();
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NewBlueprintStatData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewBlueprintStatData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NewBlueprintStatData* Clone()
		{
			return ((::Proto::NewBlueprintStatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NewBlueprintStatData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintStatData*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BpShareCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_SET_BPSHARECODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsDeleted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_SET_ISDELETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewBlueprintStatData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewBlueprintStatData*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LikeCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_SET_LIKECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_CopyCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_COPYCOUNT_OFFSET))(this);
		}

		::System::Void set_CopyCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_SET_COPYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NewBlueprintStatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintStatData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NewBlueprintStatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintStatData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NewBlueprintReviewInfo* get_ReviewInfo()
		{
			return ((::Proto::NewBlueprintReviewInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_REVIEWINFO_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ReviewInfo(::Proto::NewBlueprintReviewInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_SET_REVIEWINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_NAME_OFFSET))(this);
		}

		static ::Proto::NewBlueprintStatData* CreateInstance()
		{
			return ((::Proto::NewBlueprintStatData*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_LikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::String* get_BpShareCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_BPSHARECODE_OFFSET))(this);
		}

		::System::Boolean get_IsDeleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_GET_ISDELETED_OFFSET))(this);
		}

		::System::Void set_ContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTSTATDATA_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
