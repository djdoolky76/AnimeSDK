#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NewBlueprintPartReviewStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NEWBLUEPRINTREVIEWINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74BF190)
#define PROTO_NEWBLUEPRINTREVIEWINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74BF600)
#define PROTO_NEWBLUEPRINTREVIEWINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74BF4D0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74BEF50)
#define PROTO_NEWBLUEPRINTREVIEWINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BFE60)
#define PROTO_NEWBLUEPRINTREVIEWINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74BF3D0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74BF0B0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x74BF990)
#define PROTO_NEWBLUEPRINTREVIEWINFO_GET_COVERREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x74BF570)
#define PROTO_NEWBLUEPRINTREVIEWINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BFD30)
#define PROTO_NEWBLUEPRINTREVIEWINFO_GET_ENTITYREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x74BF9A0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_GET_NAMEREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x74BF560)
#define PROTO_NEWBLUEPRINTREVIEWINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74BF920)
#define PROTO_NEWBLUEPRINTREVIEWINFO_GET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x74BFF10)
#define PROTO_NEWBLUEPRINTREVIEWINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74BF490)
#define PROTO_NEWBLUEPRINTREVIEWINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BF2A0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74BEFE0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BF580)
#define PROTO_NEWBLUEPRINTREVIEWINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BF1D0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74BF9B0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BFCF0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x74BF5F0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_SET_COVERREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x74BF980)
#define PROTO_NEWBLUEPRINTREVIEWINFO_SET_ENTITYREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x74BF5E0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_SET_NAMEREVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x74BFE50)
#define PROTO_NEWBLUEPRINTREVIEWINFO_SET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x74BF5D0)
#define PROTO_NEWBLUEPRINTREVIEWINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74BEF20)
#define PROTO_NEWBLUEPRINTREVIEWINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74BF1A0)
#define PROTO_NEWBLUEPRINTREVIEWINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74BF0C0)
#define PROTO_NEWBLUEPRINTREVIEWINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74BF960)
#define PROTO_NEWBLUEPRINTREVIEWINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74BF050)

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintReviewInfo_TypeDefinitionIndex = 37738;

	class NewBlueprintReviewInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintReviewInfo_TypeDefinitionIndex)->GetStaticField(0x1DA18, 2);
		}
		::Proto::NewBlueprintPartReviewStatus entityReviewStatus_; // 0x20
		::Proto::NewBlueprintPartReviewStatus coverReviewStatus_; // 0x24
		::Proto::NewBlueprintPartReviewStatus nameReviewStatus_; // 0x28
		::System::UInt32 pendingVersion_; // 0x2C
		::System::UInt32 contentVersion_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NewBlueprintReviewInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::NewBlueprintReviewInfo* Clone()
		{
			return ((::Proto::NewBlueprintReviewInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NewBlueprintReviewInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NewBlueprintReviewInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::NewBlueprintReviewInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NewBlueprintPartReviewStatus get_NameReviewStatus()
		{
			return ((::Proto::NewBlueprintPartReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_GET_NAMEREVIEWSTATUS_OFFSET))(this);
		}

		::Proto::NewBlueprintPartReviewStatus get_CoverReviewStatus()
		{
			return ((::Proto::NewBlueprintPartReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_GET_COVERREVIEWSTATUS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewBlueprintReviewInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewBlueprintReviewInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PendingVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_SET_PENDINGVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityReviewStatus(::Proto::NewBlueprintPartReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintPartReviewStatus))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_SET_ENTITYREVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NewBlueprintReviewInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintReviewInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CoverReviewStatus(::Proto::NewBlueprintPartReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintPartReviewStatus))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_SET_COVERREVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_GET_CONTENTVERSION_OFFSET))(this);
		}

		::Proto::NewBlueprintPartReviewStatus get_EntityReviewStatus()
		{
			return ((::Proto::NewBlueprintPartReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_GET_ENTITYREVIEWSTATUS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NameReviewStatus(::Proto::NewBlueprintPartReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintPartReviewStatus))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_SET_NAMEREVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NewBlueprintReviewInfo* CreateInstance()
		{
			return ((::Proto::NewBlueprintReviewInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_PendingVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_GET_PENDINGVERSION_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTREVIEWINFO_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
