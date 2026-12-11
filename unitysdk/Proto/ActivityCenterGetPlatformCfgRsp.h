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
namespace Proto { class PlatformActivityDisplay; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF7E90)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EF8010)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EF7C30)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EF7520)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF8670)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EF79B0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF79A0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_CONFIGHASH_OFFSET UNITYSDK_OFFSET(0x7EF7510)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF7EE0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_LIST_OFFSET UNITYSDK_OFFSET(0x7EF8000)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EF83F0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EF7990)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EF7800)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF7770)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EF75B0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF7940)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF82D0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF8430)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF7EA0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_SET_CONFIGHASH_OFFSET UNITYSDK_OFFSET(0x7EF8660)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EF7930)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EF83C0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EF7E60)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EF81A0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EF7620)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF7D90)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterGetPlatformCfgRsp_TypeDefinitionIndex = 39669;

	class ActivityCenterGetPlatformCfgRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlatformActivityDisplay*>** StaticGet__repeated_list_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlatformActivityDisplay*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterGetPlatformCfgRsp_TypeDefinitionIndex)->GetStaticField(0x1C4F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterGetPlatformCfgRsp_TypeDefinitionIndex)->GetStaticField(0x1C500, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformActivityDisplay*>* list_; // 0x20
		::System::UInt32 configHash_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityCenterGetPlatformCfgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigHash()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_CONFIGHASH_OFFSET))(this);
		}

		::Proto::ActivityCenterGetPlatformCfgRsp* Clone()
		{
			return ((::Proto::ActivityCenterGetPlatformCfgRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterGetPlatformCfgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterGetPlatformCfgRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterGetPlatformCfgRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterGetPlatformCfgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterGetPlatformCfgRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityCenterGetPlatformCfgRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformActivityDisplay*>* get_List()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformActivityDisplay*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_LIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConfigHash(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_SET_CONFIGHASH_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ActivityCenterGetPlatformCfgRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterGetPlatformCfgRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
