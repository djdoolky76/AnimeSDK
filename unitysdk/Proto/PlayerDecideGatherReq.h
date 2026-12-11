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

#define PROTO_PLAYERDECIDEGATHERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB4AC0)
#define PROTO_PLAYERDECIDEGATHERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BB4550)
#define PROTO_PLAYERDECIDEGATHERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BB4D10)
#define PROTO_PLAYERDECIDEGATHERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BB45D0)
#define PROTO_PLAYERDECIDEGATHERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB4A10)
#define PROTO_PLAYERDECIDEGATHERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BB4C70)
#define PROTO_PLAYERDECIDEGATHERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB49F0)
#define PROTO_PLAYERDECIDEGATHERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB4370)
#define PROTO_PLAYERDECIDEGATHERREQ_GET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x6BB4A00)
#define PROTO_PLAYERDECIDEGATHERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BB4840)
#define PROTO_PLAYERDECIDEGATHERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BB4B10)
#define PROTO_PLAYERDECIDEGATHERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB4360)
#define PROTO_PLAYERDECIDEGATHERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BB46F0)
#define PROTO_PLAYERDECIDEGATHERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB48A0)
#define PROTO_PLAYERDECIDEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB4560)
#define PROTO_PLAYERDECIDEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB4490)
#define PROTO_PLAYERDECIDEGATHERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB4AD0)
#define PROTO_PLAYERDECIDEGATHERREQ_SET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x6BB4830)
#define PROTO_PLAYERDECIDEGATHERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BB48F0)
#define PROTO_PLAYERDECIDEGATHERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BB4C40)
#define PROTO_PLAYERDECIDEGATHERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BB4920)
#define PROTO_PLAYERDECIDEGATHERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BB47F0)
#define PROTO_PLAYERDECIDEGATHERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB4880)

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherReq_TypeDefinitionIndex = 33541;

	class PlayerDecideGatherReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerDecideGatherReq_TypeDefinitionIndex)->GetStaticField(0x19838, 2);
		}
		::System::Boolean isAccept_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerDecideGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PlayerDecideGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerDecideGatherReq* Clone()
		{
			return ((::Proto::PlayerDecideGatherReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_IsAccept(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_SET_ISACCEPT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerDecideGatherReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerDecideGatherReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerDecideGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerDecideGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsAccept()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_GET_ISACCEPT_OFFSET))(this);
		}

		static ::Proto::PlayerDecideGatherReq* CreateInstance()
		{
			return ((::Proto::PlayerDecideGatherReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerDecideGatherReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerDecideGatherReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
