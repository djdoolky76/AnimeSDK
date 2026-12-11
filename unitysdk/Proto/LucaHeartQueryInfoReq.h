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

#define PROTO_LUCAHEARTQUERYINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E6FB0)
#define PROTO_LUCAHEARTQUERYINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E6D40)
#define PROTO_LUCAHEARTQUERYINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E6FF0)
#define PROTO_LUCAHEARTQUERYINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81E7200)
#define PROTO_LUCAHEARTQUERYINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E7370)
#define PROTO_LUCAHEARTQUERYINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E7170)
#define PROTO_LUCAHEARTQUERYINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E6D30)
#define PROTO_LUCAHEARTQUERYINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E6C10)
#define PROTO_LUCAHEARTQUERYINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E6B90)
#define PROTO_LUCAHEARTQUERYINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E6E50)
#define PROTO_LUCAHEARTQUERYINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E6E20)
#define PROTO_LUCAHEARTQUERYINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E7080)
#define PROTO_LUCAHEARTQUERYINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E7420)
#define PROTO_LUCAHEARTQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E7320)
#define PROTO_LUCAHEARTQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E7470)
#define PROTO_LUCAHEARTQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E6BD0)
#define PROTO_LUCAHEARTQUERYINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E6FC0)
#define PROTO_LUCAHEARTQUERYINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E6F80)
#define PROTO_LUCAHEARTQUERYINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E6D50)
#define PROTO_LUCAHEARTQUERYINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E7300)
#define PROTO_LUCAHEARTQUERYINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81E6E30)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartQueryInfoReq_TypeDefinitionIndex = 28211;

	class LucaHeartQueryInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartQueryInfoReq_TypeDefinitionIndex)->GetStaticField(0x16B20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LucaHeartQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LucaHeartQueryInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LucaHeartQueryInfoReq* Clone()
		{
			return ((::Proto::LucaHeartQueryInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LucaHeartQueryInfoReq* CreateInstance()
		{
			return ((::Proto::LucaHeartQueryInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartQueryInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartQueryInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
