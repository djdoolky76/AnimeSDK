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

#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FFDC20)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FFE4A0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FFE410)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FFDF90)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FFDE90)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FFE1F0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FFDB00)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FFDC40)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_GET_ISFOLLOWEYEBROWCOLOR_OFFSET UNITYSDK_OFFSET(0x6FFDC10)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FFE1B0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FFDD60)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FFDC30)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FFE0B0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FFDF40)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FFE290)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FFE350)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FFE300)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_SET_ISFOLLOWEYEBROWCOLOR_OFFSET UNITYSDK_OFFSET(0x6FFE340)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FFDB10)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FFE4B0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FFDB40)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FFDAE0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FFDAA0)

namespace Proto
{
	inline static constexpr unsigned int AppearanceSetFollowEyebrowColorReq_TypeDefinitionIndex = 35330;

	class AppearanceSetFollowEyebrowColorReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceSetFollowEyebrowColorReq_TypeDefinitionIndex)->GetStaticField(0x17458, 2);
		}
		::System::Boolean isFollowEyebrowColor_; // 0x20

		::System::Void _ctor(::Proto::AppearanceSetFollowEyebrowColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppearanceSetFollowEyebrowColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsFollowEyebrowColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_GET_ISFOLLOWEYEBROWCOLOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::AppearanceSetFollowEyebrowColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AppearanceSetFollowEyebrowColorReq* CreateInstance()
		{
			return ((::Proto::AppearanceSetFollowEyebrowColorReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::AppearanceSetFollowEyebrowColorReq* Clone()
		{
			return ((::Proto::AppearanceSetFollowEyebrowColorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::AppearanceSetFollowEyebrowColorReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsFollowEyebrowColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_SET_ISFOLLOWEYEBROWCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceSetFollowEyebrowColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorReq*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceSetFollowEyebrowColorReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceSetFollowEyebrowColorReq*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
