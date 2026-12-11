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

#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3AF40)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D3B050)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D3AB30)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D3B060)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3B1B0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D3AAA0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D3B260)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3ADB0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D3AD70)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D3B1A0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3ABF0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D3AF60)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3AD20)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3B270)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3AF50)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3AED0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D3ABC0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D3AF10)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3B2C0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D3B160)
#define PROTO_STARMESSAGETOTALFAVORSHOWNREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3B180)

namespace Proto
{
	inline static constexpr unsigned int StarMessageTotalFavorShownReq_TypeDefinitionIndex = 34434;

	class StarMessageTotalFavorShownReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageTotalFavorShownReq_TypeDefinitionIndex)->GetStaticField(0x1A9A0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarMessageTotalFavorShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageTotalFavorShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageTotalFavorShownReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageTotalFavorShownReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StarMessageTotalFavorShownReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarMessageTotalFavorShownReq* Clone()
		{
			return ((::Proto::StarMessageTotalFavorShownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StarMessageTotalFavorShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorShownReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarMessageTotalFavorShownReq* CreateInstance()
		{
			return ((::Proto::StarMessageTotalFavorShownReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarMessageTotalFavorShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageTotalFavorShownReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
