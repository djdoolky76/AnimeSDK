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

#define PROTO_LLMENTITYPLAYER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62DB310)
#define PROTO_LLMENTITYPLAYER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62DBD50)
#define PROTO_LLMENTITYPLAYER_CLEAR_OFFSET UNITYSDK_OFFSET(0x62DB660)
#define PROTO_LLMENTITYPLAYER_CLONE_OFFSET UNITYSDK_OFFSET(0x62DBA90)
#define PROTO_LLMENTITYPLAYER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DB850)
#define PROTO_LLMENTITYPLAYER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62DB430)
#define PROTO_LLMENTITYPLAYER_EQUALS_OFFSET UNITYSDK_OFFSET(0x62DB510)
#define PROTO_LLMENTITYPLAYER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DB730)
#define PROTO_LLMENTITYPLAYER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62DB4D0)
#define PROTO_LLMENTITYPLAYER_GET_UID_OFFSET UNITYSDK_OFFSET(0x62DBA80)
#define PROTO_LLMENTITYPLAYER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62DB950)
#define PROTO_LLMENTITYPLAYER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DB320)
#define PROTO_LLMENTITYPLAYER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62DB330)
#define PROTO_LLMENTITYPLAYER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DB900)
#define PROTO_LLMENTITYPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DBCF0)
#define PROTO_LLMENTITYPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62DB530)
#define PROTO_LLMENTITYPLAYER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DB6F0)
#define PROTO_LLMENTITYPLAYER_SET_UID_OFFSET UNITYSDK_OFFSET(0x62DB520)
#define PROTO_LLMENTITYPLAYER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62DBCC0)
#define PROTO_LLMENTITYPLAYER_WRITETO_OFFSET UNITYSDK_OFFSET(0x62DB2E0)
#define PROTO_LLMENTITYPLAYER__CCTOR_OFFSET UNITYSDK_OFFSET(0x62DBBF0)
#define PROTO_LLMENTITYPLAYER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62DBBB0)
#define PROTO_LLMENTITYPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x62DB640)

namespace Proto
{
	inline static constexpr unsigned int LlmEntityPlayer_TypeDefinitionIndex = 28802;

	class LlmEntityPlayer : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmEntityPlayer_TypeDefinitionIndex)->GetStaticField(0x127A0, 2);
		}
		::System::UInt32 uid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LlmEntityPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityPlayer*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::LlmEntityPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityPlayer*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LlmEntityPlayer*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityPlayer*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LlmEntityPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmEntityPlayer*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LlmEntityPlayer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityPlayer*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::LlmEntityPlayer* CreateInstance()
		{
			return ((::Proto::LlmEntityPlayer*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_GET_UID_OFFSET))(this);
		}

		::Proto::LlmEntityPlayer* Clone()
		{
			return ((::Proto::LlmEntityPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LlmEntityPlayer*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmEntityPlayer*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYPLAYER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
