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

#define PROTO_LEAVEDUMMYSCENEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C49380)
#define PROTO_LEAVEDUMMYSCENEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C49070)
#define PROTO_LEAVEDUMMYSCENEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C48FD0)
#define PROTO_LEAVEDUMMYSCENEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C49660)
#define PROTO_LEAVEDUMMYSCENEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C49480)
#define PROTO_LEAVEDUMMYSCENEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C48F40)
#define PROTO_LEAVEDUMMYSCENEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C48E70)
#define PROTO_LEAVEDUMMYSCENEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C491F0)
#define PROTO_LEAVEDUMMYSCENEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C49310)
#define PROTO_LEAVEDUMMYSCENEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C49080)
#define PROTO_LEAVEDUMMYSCENEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C49060)
#define PROTO_LEAVEDUMMYSCENEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C49390)
#define PROTO_LEAVEDUMMYSCENEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C48E80)
#define PROTO_LEAVEDUMMYSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C48ED0)
#define PROTO_LEAVEDUMMYSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C49560)
#define PROTO_LEAVEDUMMYSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C491B0)
#define PROTO_LEAVEDUMMYSCENEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C49530)
#define PROTO_LEAVEDUMMYSCENEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C49350)
#define PROTO_LEAVEDUMMYSCENEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C49590)
#define PROTO_LEAVEDUMMYSCENEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C49570)
#define PROTO_LEAVEDUMMYSCENEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C48F20)

namespace Proto
{
	inline static constexpr unsigned int LeaveDummySceneReq_TypeDefinitionIndex = 33876;

	class LeaveDummySceneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LeaveDummySceneReq_TypeDefinitionIndex)->GetStaticField(0x19780, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LeaveDummySceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneReq*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LeaveDummySceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LeaveDummySceneReq*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LeaveDummySceneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LeaveDummySceneReq*&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LeaveDummySceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneReq*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::LeaveDummySceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneReq*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LeaveDummySceneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneReq*&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LeaveDummySceneReq* CreateInstance()
		{
			return ((::Proto::LeaveDummySceneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::LeaveDummySceneReq* Clone()
		{
			return ((::Proto::LeaveDummySceneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENEREQ_CLONE_OFFSET))(this);
		}
	};
}
