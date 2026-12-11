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

#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA34B0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA3BC0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA33F0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA35D0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA34C0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA3830)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA3C90)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA32D0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA3C40)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DA35C0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA3C80)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA3A90)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA36F0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA3570)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA38E0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA3940)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA3290)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DA38D0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA3CA0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA3480)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA31C0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA37F0)
#define PROTO_WORLDENVLIGHTTIMEADJUSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA31A0)

namespace Proto
{
	inline static constexpr unsigned int WorldEnvLightTimeAdjustRsp_TypeDefinitionIndex = 39192;

	class WorldEnvLightTimeAdjustRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldEnvLightTimeAdjustRsp_TypeDefinitionIndex)->GetStaticField(0x1F898, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldEnvLightTimeAdjustRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldEnvLightTimeAdjustRsp* CreateInstance()
		{
			return ((::Proto::WorldEnvLightTimeAdjustRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::WorldEnvLightTimeAdjustRsp* Clone()
		{
			return ((::Proto::WorldEnvLightTimeAdjustRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldEnvLightTimeAdjustRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldEnvLightTimeAdjustRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldEnvLightTimeAdjustRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::WorldEnvLightTimeAdjustRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WorldEnvLightTimeAdjustRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldEnvLightTimeAdjustRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldEnvLightTimeAdjustRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDENVLIGHTTIMEADJUSTRSP_TOSTRING_OFFSET))(this);
		}
	};
}
