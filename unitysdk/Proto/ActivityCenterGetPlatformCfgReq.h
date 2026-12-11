#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A091A0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A093E0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A08D70)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A095E0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A09470)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A08E00)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A08D60)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A08EA0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_GET_LANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x6A095D0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A09130)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A09800)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A091B0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A09700)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A09520)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A09570)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A09060)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A08FC0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_SET_LANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x6A09120)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A093B0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A09170)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A092E0)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A09040)
#define PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A09000)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterGetPlatformCfgReq_TypeDefinitionIndex = 32806;

	class ActivityCenterGetPlatformCfgReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterGetPlatformCfgReq_TypeDefinitionIndex)->GetStaticField(0x18678, 2);
		}
		::Proto::LanguageType languageType_; // 0x20

		::System::Void _ctor(::Proto::ActivityCenterGetPlatformCfgReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityCenterGetPlatformCfgReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterGetPlatformCfgReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LanguageType(::Proto::LanguageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_SET_LANGUAGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ActivityCenterGetPlatformCfgReq* CreateInstance()
		{
			return ((::Proto::ActivityCenterGetPlatformCfgReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::LanguageType get_LanguageType()
		{
			return ((::Proto::LanguageType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_GET_LANGUAGETYPE_OFFSET))(this);
		}

		::Proto::ActivityCenterGetPlatformCfgReq* Clone()
		{
			return ((::Proto::ActivityCenterGetPlatformCfgReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterGetPlatformCfgReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterGetPlatformCfgReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ActivityCenterGetPlatformCfgReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterGetPlatformCfgReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterGetPlatformCfgReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERGETPLATFORMCFGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
