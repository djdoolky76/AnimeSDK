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

#define PROTO_SDKREDDOTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x669CE00)
#define PROTO_SDKREDDOTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x669C830)
#define PROTO_SDKREDDOTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x669CE90)
#define PROTO_SDKREDDOTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x669D450)
#define PROTO_SDKREDDOTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x669CB40)
#define PROTO_SDKREDDOTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x669D2B0)
#define PROTO_SDKREDDOTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x669CE80)
#define PROTO_SDKREDDOTNOTIFY_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0x669CDC0)
#define PROTO_SDKREDDOTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x669CCA0)
#define PROTO_SDKREDDOTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x669CE40)
#define PROTO_SDKREDDOTNOTIFY_GET_REDPOINTTYPE_OFFSET UNITYSDK_OFFSET(0x669D440)
#define PROTO_SDKREDDOTNOTIFY_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x669CF30)
#define PROTO_SDKREDDOTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x669D650)
#define PROTO_SDKREDDOTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x669CA00)
#define PROTO_SDKREDDOTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x669D4E0)
#define PROTO_SDKREDDOTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x669CBF0)
#define PROTO_SDKREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x669CF40)
#define PROTO_SDKREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x669CFE0)
#define PROTO_SDKREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x669CC60)
#define PROTO_SDKREDDOTNOTIFY_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0x669D680)
#define PROTO_SDKREDDOTNOTIFY_SET_REDPOINTTYPE_OFFSET UNITYSDK_OFFSET(0x669CB30)
#define PROTO_SDKREDDOTNOTIFY_SET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x669C9F0)
#define PROTO_SDKREDDOTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x669CE10)
#define PROTO_SDKREDDOTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x669CDD0)
#define PROTO_SDKREDDOTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x669D370)
#define PROTO_SDKREDDOTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x669D600)
#define PROTO_SDKREDDOTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x669CC40)

namespace Proto
{
	inline static constexpr unsigned int SdkRedDotNotify_TypeDefinitionIndex = 30970;

	class SdkRedDotNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SdkRedDotNotify_TypeDefinitionIndex)->GetStaticField(0x16280, 2);
		}
		::System::Int32 contentId_; // 0x20
		::System::Int32 showType_; // 0x24
		::System::Int32 redPointType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SdkRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ShowType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_SET_SHOWTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RedPointType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_SET_REDPOINTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SdkRedDotNotify* CreateInstance()
		{
			return ((::Proto::SdkRedDotNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_ContentId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_GET_CONTENTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SdkRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SdkRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_ShowType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_GET_SHOWTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SdkRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_RedPointType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_GET_REDPOINTTYPE_OFFSET))(this);
		}

		::Proto::SdkRedDotNotify* Clone()
		{
			return ((::Proto::SdkRedDotNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SdkRedDotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkRedDotNotify*))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ContentId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_SET_CONTENTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SdkRedDotNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SdkRedDotNotify*&))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SdkRedDotNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SdkRedDotNotify*&))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
