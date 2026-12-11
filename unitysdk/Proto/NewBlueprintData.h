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
namespace Proto { class EntityData; }
namespace Proto { class NewBlueprintReviewInfo; }
namespace System { class String; }

#define PROTO_NEWBLUEPRINTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6231650)
#define PROTO_NEWBLUEPRINTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6232EE0)
#define PROTO_NEWBLUEPRINTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x62328D0)
#define PROTO_NEWBLUEPRINTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6232C70)
#define PROTO_NEWBLUEPRINTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6232D30)
#define PROTO_NEWBLUEPRINTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6231760)
#define PROTO_NEWBLUEPRINTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6231150)
#define PROTO_NEWBLUEPRINTDATA_GET_AUTHORBPGUID_OFFSET UNITYSDK_OFFSET(0x6232B40)
#define PROTO_NEWBLUEPRINTDATA_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6230F90)
#define PROTO_NEWBLUEPRINTDATA_GET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x6231170)
#define PROTO_NEWBLUEPRINTDATA_GET_COPYCOUNT_OFFSET UNITYSDK_OFFSET(0x6230F80)
#define PROTO_NEWBLUEPRINTDATA_GET_COPYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6232E30)
#define PROTO_NEWBLUEPRINTDATA_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6232D10)
#define PROTO_NEWBLUEPRINTDATA_GET_CREATORUID_OFFSET UNITYSDK_OFFSET(0x6231120)
#define PROTO_NEWBLUEPRINTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62327B0)
#define PROTO_NEWBLUEPRINTDATA_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x6231640)
#define PROTO_NEWBLUEPRINTDATA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x62334A0)
#define PROTO_NEWBLUEPRINTDATA_GET_IMAGEKEY_OFFSET UNITYSDK_OFFSET(0x62310D0)
#define PROTO_NEWBLUEPRINTDATA_GET_ISCOPIED_OFFSET UNITYSDK_OFFSET(0x6232E80)
#define PROTO_NEWBLUEPRINTDATA_GET_ISORIGINDELETED_OFFSET UNITYSDK_OFFSET(0x62316A0)
#define PROTO_NEWBLUEPRINTDATA_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x6232E90)
#define PROTO_NEWBLUEPRINTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6231A70)
#define PROTO_NEWBLUEPRINTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62310E0)
#define PROTO_NEWBLUEPRINTDATA_GET_REVIEWINFO_OFFSET UNITYSDK_OFFSET(0x6232ED0)
#define PROTO_NEWBLUEPRINTDATA_GET_SHAREDXHSPOSTLIST_OFFSET UNITYSDK_OFFSET(0x6232EC0)
#define PROTO_NEWBLUEPRINTDATA_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x6232D00)
#define PROTO_NEWBLUEPRINTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6230FA0)
#define PROTO_NEWBLUEPRINTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6230CB0)
#define PROTO_NEWBLUEPRINTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62316F0)
#define PROTO_NEWBLUEPRINTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6232DD0)
#define PROTO_NEWBLUEPRINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6231190)
#define PROTO_NEWBLUEPRINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6231D20)
#define PROTO_NEWBLUEPRINTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6232E40)
#define PROTO_NEWBLUEPRINTDATA_SET_AUTHORBPGUID_OFFSET UNITYSDK_OFFSET(0x6232EA0)
#define PROTO_NEWBLUEPRINTDATA_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6232EB0)
#define PROTO_NEWBLUEPRINTDATA_SET_BPSHARECODE_OFFSET UNITYSDK_OFFSET(0x6230E90)
#define PROTO_NEWBLUEPRINTDATA_SET_COPYCOUNT_OFFSET UNITYSDK_OFFSET(0x6230C90)
#define PROTO_NEWBLUEPRINTDATA_SET_COPYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6231130)
#define PROTO_NEWBLUEPRINTDATA_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6230CA0)
#define PROTO_NEWBLUEPRINTDATA_SET_CREATORUID_OFFSET UNITYSDK_OFFSET(0x6232D20)
#define PROTO_NEWBLUEPRINTDATA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x6232E20)
#define PROTO_NEWBLUEPRINTDATA_SET_IMAGEKEY_OFFSET UNITYSDK_OFFSET(0x6230F30)
#define PROTO_NEWBLUEPRINTDATA_SET_ISCOPIED_OFFSET UNITYSDK_OFFSET(0x62316E0)
#define PROTO_NEWBLUEPRINTDATA_SET_ISORIGINDELETED_OFFSET UNITYSDK_OFFSET(0x6231690)
#define PROTO_NEWBLUEPRINTDATA_SET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x6231140)
#define PROTO_NEWBLUEPRINTDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6230EE0)
#define PROTO_NEWBLUEPRINTDATA_SET_REVIEWINFO_OFFSET UNITYSDK_OFFSET(0x6231160)
#define PROTO_NEWBLUEPRINTDATA_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x6231180)
#define PROTO_NEWBLUEPRINTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62316B0)
#define PROTO_NEWBLUEPRINTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6231660)
#define PROTO_NEWBLUEPRINTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6232B50)
#define PROTO_NEWBLUEPRINTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6231C10)
#define PROTO_NEWBLUEPRINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6231A80)

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintData_TypeDefinitionIndex = 26111;

	class NewBlueprintData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintData_TypeDefinitionIndex)->GetStaticField(0x115E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_sharedXhsPostList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintData_TypeDefinitionIndex)->GetStaticField(0x115F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintData_TypeDefinitionIndex)->GetStaticField(0x115F8, 2);
		}
		::System::String* imageKey_; // 0x20
		::System::String* bpShareCode_; // 0x28
		::System::String* name_; // 0x30
		::Proto::NewBlueprintReviewInfo* reviewInfo_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* sharedXhsPostList_; // 0x48
		::System::UInt32 width_; // 0x50
		::System::UInt32 copyCount_; // 0x54
		::System::Int64 copyTimestamp_; // 0x58
		::System::UInt64 bpGuid_; // 0x60
		::System::UInt32 creatorUid_; // 0x68
		::System::Boolean isOriginDeleted_; // 0x6C
		::System::Boolean isCopied_; // 0x6D
		::System::Byte _padding0[0x2];
		::System::UInt32 height_; // 0x70
		::System::UInt32 likeCount_; // 0x74
		::System::Int64 createTimestamp_; // 0x78
		::System::UInt64 authorBpGuid_; // 0x80

		::System::Void _ctor(::Proto::NewBlueprintData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_CopyCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_COPYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CreateTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_CREATETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NewBlueprintData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CopyCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_COPYCOUNT_OFFSET))(this);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_BPGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_ImageKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_IMAGEKEY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_CreatorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_CREATORUID_OFFSET))(this);
		}

		::System::Void set_CopyTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_COPYTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LikeCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_LIKECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NewBlueprintData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ReviewInfo(::Proto::NewBlueprintReviewInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_REVIEWINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BpShareCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_BPSHARECODE_OFFSET))(this);
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ImageKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_IMAGEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsOriginDeleted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_ISORIGINDELETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsOriginDeleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_ISORIGINDELETED_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsCopied(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_ISCOPIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NewBlueprintData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_NAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_AuthorBpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_AUTHORBPGUID_OFFSET))(this);
		}

		::Proto::NewBlueprintData* Clone()
		{
			return ((::Proto::NewBlueprintData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_WIDTH_OFFSET))(this);
		}

		::System::Int64 get_CreateTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_CREATETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_CreatorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_CREATORUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NewBlueprintData* CreateInstance()
		{
			return ((::Proto::NewBlueprintData*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_CopyTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_COPYTIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsCopied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_ISCOPIED_OFFSET))(this);
		}

		::System::UInt32 get_LikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::Void set_BpShareCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_BPSHARECODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AuthorBpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_AUTHORBPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NewBlueprintData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintData*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_SharedXhsPostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_SHAREDXHSPOSTLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewBlueprintData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewBlueprintData*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NewBlueprintReviewInfo* get_ReviewInfo()
		{
			return ((::Proto::NewBlueprintReviewInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_REVIEWINFO_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA_GET_HEIGHT_OFFSET))(this);
		}
	};
}
