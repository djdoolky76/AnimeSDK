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

#define PROTO_AUDIOBUILDSWITCH_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6588430)
#define PROTO_AUDIOBUILDSWITCH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6588B50)
#define PROTO_AUDIOBUILDSWITCH_CLEAR_OFFSET UNITYSDK_OFFSET(0x6588C50)
#define PROTO_AUDIOBUILDSWITCH_CLONE_OFFSET UNITYSDK_OFFSET(0x6588D30)
#define PROTO_AUDIOBUILDSWITCH_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6588440)
#define PROTO_AUDIOBUILDSWITCH_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6588350)
#define PROTO_AUDIOBUILDSWITCH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6588230)
#define PROTO_AUDIOBUILDSWITCH_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6588570)
#define PROTO_AUDIOBUILDSWITCH_GET_GROUDID_OFFSET UNITYSDK_OFFSET(0x6588B40)
#define PROTO_AUDIOBUILDSWITCH_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6588CE0)
#define PROTO_AUDIOBUILDSWITCH_GET_STATEID_OFFSET UNITYSDK_OFFSET(0x6588A60)
#define PROTO_AUDIOBUILDSWITCH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6588D10)
#define PROTO_AUDIOBUILDSWITCH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6588930)
#define PROTO_AUDIOBUILDSWITCH_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6588240)
#define PROTO_AUDIOBUILDSWITCH_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65884D0)
#define PROTO_AUDIOBUILDSWITCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6588AC0)
#define PROTO_AUDIOBUILDSWITCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6588730)
#define PROTO_AUDIOBUILDSWITCH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6588540)
#define PROTO_AUDIOBUILDSWITCH_SET_GROUDID_OFFSET UNITYSDK_OFFSET(0x6588AB0)
#define PROTO_AUDIOBUILDSWITCH_SET_STATEID_OFFSET UNITYSDK_OFFSET(0x6588A70)
#define PROTO_AUDIOBUILDSWITCH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6588A80)
#define PROTO_AUDIOBUILDSWITCH_WRITETO_OFFSET UNITYSDK_OFFSET(0x6588400)
#define PROTO_AUDIOBUILDSWITCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x6588690)
#define PROTO_AUDIOBUILDSWITCH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6588520)
#define PROTO_AUDIOBUILDSWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0x65888E0)

namespace Proto
{
	inline static constexpr unsigned int AudioBuildSwitch_TypeDefinitionIndex = 30342;

	class AudioBuildSwitch : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AudioBuildSwitch_TypeDefinitionIndex)->GetStaticField(0x157C8, 2);
		}
		::System::UInt32 groudID_; // 0x20
		::System::UInt32 stateID_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AudioBuildSwitch* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildSwitch*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AudioBuildSwitch* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AudioBuildSwitch*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AudioBuildSwitch*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildSwitch*&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AudioBuildSwitch* CreateInstance()
		{
			return ((::Proto::AudioBuildSwitch*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_StateID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_GET_STATEID_OFFSET))(this);
		}

		::System::Void set_StateID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_SET_STATEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GroudID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_SET_GROUDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GroudID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_GET_GROUDID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AudioBuildSwitch*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AudioBuildSwitch*&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AudioBuildSwitch* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildSwitch*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AudioBuildSwitch* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildSwitch*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AudioBuildSwitch* Clone()
		{
			return ((::Proto::AudioBuildSwitch*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDSWITCH_CLONE_OFFSET))(this);
		}
	};
}
