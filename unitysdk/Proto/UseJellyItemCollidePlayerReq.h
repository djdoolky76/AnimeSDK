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

#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62C8D20)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62C8FA0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62C9090)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62C8E80)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C89B0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62C8B90)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C8910)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C85E0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_GET_DSTGUID_OFFSET UNITYSDK_OFFSET(0x62C8D60)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62C8920)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62C9070)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C87D0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62C8A80)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C8960)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C8C90)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62C8D70)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C85A0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_SET_DSTGUID_OFFSET UNITYSDK_OFFSET(0x62C8900)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62C8D30)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62C8CF0)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C8700)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62C8A60)
#define PROTO_USEJELLYITEMCOLLIDEPLAYERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62C8C40)

namespace Proto
{
	inline static constexpr unsigned int UseJellyItemCollidePlayerReq_TypeDefinitionIndex = 26466;

	class UseJellyItemCollidePlayerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseJellyItemCollidePlayerReq_TypeDefinitionIndex)->GetStaticField(0x12438, 2);
		}
		::System::UInt64 dstGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UseJellyItemCollidePlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerReq*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DstGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_SET_DSTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UseJellyItemCollidePlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerReq*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UseJellyItemCollidePlayerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseJellyItemCollidePlayerReq*&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::UseJellyItemCollidePlayerReq* CreateInstance()
		{
			return ((::Proto::UseJellyItemCollidePlayerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UseJellyItemCollidePlayerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerReq*&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_DstGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_GET_DSTGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::UseJellyItemCollidePlayerReq* Clone()
		{
			return ((::Proto::UseJellyItemCollidePlayerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UseJellyItemCollidePlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerReq*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UseJellyItemCollidePlayerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseJellyItemCollidePlayerReq*))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEJELLYITEMCOLLIDEPLAYERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
