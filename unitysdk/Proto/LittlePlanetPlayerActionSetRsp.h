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

#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x653A280)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x653A610)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x653A480)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x653A520)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653AFA0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x653A3C0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x653A600)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x653AF90)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x653A9C0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x653A8A0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x653AF20)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x653A290)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x653AF60)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x653ADF0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x653A2A0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x653A9D0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x653A800)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x653AA30)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x653ACE0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x653ACC0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_SET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x653ACD0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x653AA20)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x653A7D0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x653A250)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x653AD20)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x653A5B0)
#define PROTO_LITTLEPLANETPLAYERACTIONSETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x653A7B0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetPlayerActionSetRsp_TypeDefinitionIndex = 30142;

	class LittlePlanetPlayerActionSetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetPlayerActionSetRsp_TypeDefinitionIndex)->GetStaticField(0x15268, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 dataVersion_; // 0x24
		::System::UInt32 actionId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LittlePlanetPlayerActionSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LittlePlanetPlayerActionSetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::LittlePlanetPlayerActionSetRsp* Clone()
		{
			return ((::Proto::LittlePlanetPlayerActionSetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LittlePlanetPlayerActionSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_DataVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_DATAVERSION_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetPlayerActionSetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetPlayerActionSetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DataVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_SET_DATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetPlayerActionSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetPlayerActionSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetPlayerActionSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_GET_ACTIONID_OFFSET))(this);
		}

		static ::Proto::LittlePlanetPlayerActionSetRsp* CreateInstance()
		{
			return ((::Proto::LittlePlanetPlayerActionSetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETPLAYERACTIONSETRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
