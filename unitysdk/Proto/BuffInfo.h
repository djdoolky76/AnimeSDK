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
namespace Proto { class BuffEffectInfo; }
namespace System { class String; }

#define PROTO_BUFFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x627EF50)
#define PROTO_BUFFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x627DD70)
#define PROTO_BUFFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x627E390)
#define PROTO_BUFFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x627F1C0)
#define PROTO_BUFFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x627EF70)
#define PROTO_BUFFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x627E730)
#define PROTO_BUFFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x627DD60)
#define PROTO_BUFFINFO_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x627E4D0)
#define PROTO_BUFFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627E270)
#define PROTO_BUFFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x627EF20)
#define PROTO_BUFFINFO_GET_REMAINDURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0x627E100)
#define PROTO_BUFFINFO_GET_SERVEREFFECTS_OFFSET UNITYSDK_OFFSET(0x627E110)
#define PROTO_BUFFINFO_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x627EF60)
#define PROTO_BUFFINFO_GET_STACK_OFFSET UNITYSDK_OFFSET(0x627E190)
#define PROTO_BUFFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x627EA90)
#define PROTO_BUFFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x627E1A0)
#define PROTO_BUFFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x627E6C0)
#define PROTO_BUFFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x627E140)
#define PROTO_BUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x627DFC0)
#define PROTO_BUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x627EBC0)
#define PROTO_BUFFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627E240)
#define PROTO_BUFFINFO_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0x627E120)
#define PROTO_BUFFINFO_SET_REMAINDURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0x627F230)
#define PROTO_BUFFINFO_SET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x627E130)
#define PROTO_BUFFINFO_SET_STACK_OFFSET UNITYSDK_OFFSET(0x627DD20)
#define PROTO_BUFFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x627DD30)
#define PROTO_BUFFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x627F190)
#define PROTO_BUFFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x627F0A0)
#define PROTO_BUFFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x627E610)
#define PROTO_BUFFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x627E4E0)

namespace Proto
{
	inline static constexpr unsigned int BuffInfo_TypeDefinitionIndex = 26287;

	class BuffInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffInfo_TypeDefinitionIndex)->GetStaticField(0x11F20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BuffEffectInfo*>** StaticGet__repeated_serverEffects_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BuffEffectInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BuffInfo_TypeDefinitionIndex)->GetStaticField(0x11F28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>* serverEffects_; // 0x20
		::System::Int64 remainDurationSeconds_; // 0x28
		::System::UInt64 sourceId_; // 0x30
		::System::UInt32 stack_; // 0x38
		::System::UInt32 buffId_; // 0x3C

		::System::Void _ctor(::Proto::BuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFINFO__CCTOR_OFFSET))();
		}

		::System::Void set_Stack(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_SET_STACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_RemainDurationSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_GET_REMAINDURATIONSECONDS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>* get_ServerEffects()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_GET_SERVEREFFECTS_OFFSET))(this);
		}

		::System::Void set_BuffId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_SET_BUFFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_SET_SOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BuffInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffInfo*&))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Stack()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_GET_STACK_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_BuffId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_GET_BUFFID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BuffInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffInfo*&))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::BuffInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SourceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_GET_SOURCEID_OFFSET))(this);
		}

		static ::Proto::BuffInfo* CreateInstance()
		{
			return ((::Proto::BuffInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BuffInfo* Clone()
		{
			return ((::Proto::BuffInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RemainDurationSeconds(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_BUFFINFO_SET_REMAINDURATIONSECONDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
