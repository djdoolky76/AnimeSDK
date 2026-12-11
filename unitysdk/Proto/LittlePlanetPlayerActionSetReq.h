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

#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71DD520)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71DD580)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71DD310)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71DDA60)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DD950)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71DD260)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71DD560)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x71DD250)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_CLIENTEXPECTVERSION_OFFSET UNITYSDK_OFFSET(0x71DDA50)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DDB30)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71DDAF0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71DDD20)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DD3A0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71DD840)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DDA00)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DDD80)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71DD690)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DDD40)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x71DD570)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_SET_CLIENTEXPECTVERSION_OFFSET UNITYSDK_OFFSET(0x71DD680)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71DDE00)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71DD530)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71DDC50)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71DD4D0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71DD230)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetPlayerActionSetReq_TypeDefinitionIndex = 36455;

	class LittlePlanetPlayerActionSetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetPlayerActionSetReq_TypeDefinitionIndex)->GetStaticField(0x18D70, 2);
		}
		::System::UInt32 clientExpectVersion_; // 0x20
		::System::UInt32 actionId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LittlePlanetPlayerActionSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_ACTIONID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetPlayerActionSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LittlePlanetPlayerActionSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ClientExpectVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_SET_CLIENTEXPECTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LittlePlanetPlayerActionSetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::LittlePlanetPlayerActionSetReq* CreateInstance()
		{
			return ((::Proto::LittlePlanetPlayerActionSetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ClientExpectVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_CLIENTEXPECTVERSION_OFFSET))(this);
		}

		::Proto::LittlePlanetPlayerActionSetReq* Clone()
		{
			return ((::Proto::LittlePlanetPlayerActionSetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetPlayerActionSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetPlayerActionSetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetPlayerActionSetReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETREQ_TOSTRING_OFFSET))(this);
		}
	};
}
