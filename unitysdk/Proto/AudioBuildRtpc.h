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

#define PROTO_AUDIOBUILDRTPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F40AA0)
#define PROTO_AUDIOBUILDRTPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F408C0)
#define PROTO_AUDIOBUILDRTPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F40F90)
#define PROTO_AUDIOBUILDRTPC_CLONE_OFFSET UNITYSDK_OFFSET(0x7F40EA0)
#define PROTO_AUDIOBUILDRTPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F40970)
#define PROTO_AUDIOBUILDRTPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F40DB0)
#define PROTO_AUDIOBUILDRTPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F40B30)
#define PROTO_AUDIOBUILDRTPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F41270)
#define PROTO_AUDIOBUILDRTPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F40C70)
#define PROTO_AUDIOBUILDRTPC_GET_RTPCID_OFFSET UNITYSDK_OFFSET(0x7F40E90)
#define PROTO_AUDIOBUILDRTPC_GET_VAL_OFFSET UNITYSDK_OFFSET(0x7F40960)
#define PROTO_AUDIOBUILDRTPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F40B40)
#define PROTO_AUDIOBUILDRTPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F40B00)
#define PROTO_AUDIOBUILDRTPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F40CA0)
#define PROTO_AUDIOBUILDRTPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F40A00)
#define PROTO_AUDIOBUILDRTPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F40F10)
#define PROTO_AUDIOBUILDRTPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F41030)
#define PROTO_AUDIOBUILDRTPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F41240)
#define PROTO_AUDIOBUILDRTPC_SET_RTPCID_OFFSET UNITYSDK_OFFSET(0x7F41020)
#define PROTO_AUDIOBUILDRTPC_SET_VAL_OFFSET UNITYSDK_OFFSET(0x7F41230)
#define PROTO_AUDIOBUILDRTPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F40A70)
#define PROTO_AUDIOBUILDRTPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F40E60)
#define PROTO_AUDIOBUILDRTPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F40820)
#define PROTO_AUDIOBUILDRTPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F40A50)
#define PROTO_AUDIOBUILDRTPC__CTOR_OFFSET UNITYSDK_OFFSET(0x7F40AB0)

namespace Proto
{
	inline static constexpr unsigned int AudioBuildRtpc_TypeDefinitionIndex = 39838;

	class AudioBuildRtpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AudioBuildRtpc_TypeDefinitionIndex)->GetStaticField(0x1D240, 2);
		}
		::System::UInt32 rtpcID_; // 0x20
		::System::Single val_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AudioBuildRtpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildRtpc*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_Val()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_GET_VAL_OFFSET))(this);
		}

		static ::Proto::AudioBuildRtpc* CreateInstance()
		{
			return ((::Proto::AudioBuildRtpc*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AudioBuildRtpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AudioBuildRtpc*&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::AudioBuildRtpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildRtpc*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AudioBuildRtpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AudioBuildRtpc*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::AudioBuildRtpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildRtpc*&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RtpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_GET_RTPCID_OFFSET))(this);
		}

		::Proto::AudioBuildRtpc* Clone()
		{
			return ((::Proto::AudioBuildRtpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_RtpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_SET_RTPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Val(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_SET_VAL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AudioBuildRtpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AudioBuildRtpc*))((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AUDIOBUILDRTPC_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
