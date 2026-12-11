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

#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69EDC00)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69EE2C0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69ED9D0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69EDAA0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EE060)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69ED920)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69EE010)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69EDC10)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_ISFOLLOWEYEBROWCOLOR_OFFSET UNITYSDK_OFFSET(0x69EDA90)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69EDD30)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69EDA80)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69EDE60)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EDE40)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69ED810)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EDB80)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EDF90)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69EE110)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69EE020)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_SET_ISFOLLOWEYEBROWCOLOR_OFFSET UNITYSDK_OFFSET(0x69ED800)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69EE360)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69EE290)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69EDBD0)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69EDD70)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69EDB30)
#define PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69EDA60)

namespace Proto
{
	inline static constexpr unsigned int AppearanceSetFollowEyebrowColorRsp_TypeDefinitionIndex = 32738;

	class AppearanceSetFollowEyebrowColorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceSetFollowEyebrowColorRsp_TypeDefinitionIndex)->GetStaticField(0x17460, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Boolean isFollowEyebrowColor_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AppearanceSetFollowEyebrowColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP__CCTOR_OFFSET))();
		}

		::System::Void set_IsFollowEyebrowColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_SET_ISFOLLOWEYEBROWCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AppearanceSetFollowEyebrowColorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceSetFollowEyebrowColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean get_IsFollowEyebrowColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_ISFOLLOWEYEBROWCOLOR_OFFSET))(this);
		}

		::Proto::AppearanceSetFollowEyebrowColorRsp* Clone()
		{
			return ((::Proto::AppearanceSetFollowEyebrowColorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceSetFollowEyebrowColorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceSetFollowEyebrowColorRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::AppearanceSetFollowEyebrowColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AppearanceSetFollowEyebrowColorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceSetFollowEyebrowColorRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::AppearanceSetFollowEyebrowColorRsp* CreateInstance()
		{
			return ((::Proto::AppearanceSetFollowEyebrowColorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESETFOLLOWEYEBROWCOLORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
