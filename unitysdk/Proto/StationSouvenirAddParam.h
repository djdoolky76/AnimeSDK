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

#define PROTO_STATIONSOUVENIRADDPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C5BDA0)
#define PROTO_STATIONSOUVENIRADDPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C5C050)
#define PROTO_STATIONSOUVENIRADDPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C5BE00)
#define PROTO_STATIONSOUVENIRADDPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7C5BC80)
#define PROTO_STATIONSOUVENIRADDPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5C3B0)
#define PROTO_STATIONSOUVENIRADDPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C5BBD0)
#define PROTO_STATIONSOUVENIRADDPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C5BD90)
#define PROTO_STATIONSOUVENIRADDPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C5C290)
#define PROTO_STATIONSOUVENIRADDPARAM_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7C5C210)
#define PROTO_STATIONSOUVENIRADDPARAM_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7C5C560)
#define PROTO_STATIONSOUVENIRADDPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C5C1A0)
#define PROTO_STATIONSOUVENIRADDPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C5BF20)
#define PROTO_STATIONSOUVENIRADDPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5BD60)
#define PROTO_STATIONSOUVENIRADDPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C5BAC0)
#define PROTO_STATIONSOUVENIRADDPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5BDB0)
#define PROTO_STATIONSOUVENIRADDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5BEA0)
#define PROTO_STATIONSOUVENIRADDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C5C570)
#define PROTO_STATIONSOUVENIRADDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C5C250)
#define PROTO_STATIONSOUVENIRADDPARAM_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7C5BD80)
#define PROTO_STATIONSOUVENIRADDPARAM_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7C5C550)
#define PROTO_STATIONSOUVENIRADDPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C5C220)
#define PROTO_STATIONSOUVENIRADDPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C5C1E0)
#define PROTO_STATIONSOUVENIRADDPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C5C480)
#define PROTO_STATIONSOUVENIRADDPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C5C460)
#define PROTO_STATIONSOUVENIRADDPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5BD10)

namespace Proto
{
	inline static constexpr unsigned int StationSouvenirAddParam_TypeDefinitionIndex = 38448;

	class StationSouvenirAddParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StationSouvenirAddParam_TypeDefinitionIndex)->GetStaticField(0x11AD0, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 itemCount_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StationSouvenirAddParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StationSouvenirAddParam*))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StationSouvenirAddParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StationSouvenirAddParam*&))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::StationSouvenirAddParam* Clone()
		{
			return ((::Proto::StationSouvenirAddParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StationSouvenirAddParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StationSouvenirAddParam*))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StationSouvenirAddParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StationSouvenirAddParam*))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StationSouvenirAddParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StationSouvenirAddParam*&))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::StationSouvenirAddParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StationSouvenirAddParam*))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::StationSouvenirAddParam* CreateInstance()
		{
			return ((::Proto::StationSouvenirAddParam*(*)())((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_GET_ITEMGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STATIONSOUVENIRADDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
