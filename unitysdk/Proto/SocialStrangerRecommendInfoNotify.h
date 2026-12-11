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
namespace Proto { class SocialPlayerSimpleBriefInfo; }
namespace System { class String; }

#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C59FC0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C5A170)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C59CB0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C59DE0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C5A040)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C59950)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C59820)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_BRIEFLIST_OFFSET UNITYSDK_OFFSET(0x6C593B0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C595E0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_LASTUPDATETIME_OFFSET UNITYSDK_OFFSET(0x6C59FD0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C5A010)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C59E50)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C593C0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C598E0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C59590)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C59830)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C59440)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C597F0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_SET_LASTUPDATETIME_OFFSET UNITYSDK_OFFSET(0x6C59F80)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C59FE0)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C59F90)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C59700)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C59300)
#define PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C591F0)

namespace Proto
{
	inline static constexpr unsigned int SocialStrangerRecommendInfoNotify_TypeDefinitionIndex = 33920;

	class SocialStrangerRecommendInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialStrangerRecommendInfoNotify_TypeDefinitionIndex)->GetStaticField(0x19F40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerSimpleBriefInfo*>** StaticGet__repeated_briefList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerSimpleBriefInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SocialStrangerRecommendInfoNotify_TypeDefinitionIndex)->GetStaticField(0x19F48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerSimpleBriefInfo*>* briefList_; // 0x20
		::System::UInt32 lastUpdateTime_; // 0x28

		::System::Void _ctor(::Proto::SocialStrangerRecommendInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerSimpleBriefInfo*>* get_BriefList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerSimpleBriefInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_BRIEFLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialStrangerRecommendInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialStrangerRecommendInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialStrangerRecommendInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialStrangerRecommendInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialStrangerRecommendInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SocialStrangerRecommendInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SocialStrangerRecommendInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStrangerRecommendInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SocialStrangerRecommendInfoNotify* Clone()
		{
			return ((::Proto::SocialStrangerRecommendInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LastUpdateTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_SET_LASTUPDATETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_LastUpdateTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_LASTUPDATETIME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SocialStrangerRecommendInfoNotify* CreateInstance()
		{
			return ((::Proto::SocialStrangerRecommendInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
