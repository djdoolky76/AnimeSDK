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

#define PROTO_LUCAHEARTENTERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EA9C10)
#define PROTO_LUCAHEARTENTERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EA9DA0)
#define PROTO_LUCAHEARTENTERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EA9E00)
#define PROTO_LUCAHEARTENTERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7EAA360)
#define PROTO_LUCAHEARTENTERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EAA0B0)
#define PROTO_LUCAHEARTENTERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EA9D10)
#define PROTO_LUCAHEARTENTERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA9BC0)
#define PROTO_LUCAHEARTENTERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EA9FA0)
#define PROTO_LUCAHEARTENTERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EA9B80)
#define PROTO_LUCAHEARTENTERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EAA1C0)
#define PROTO_LUCAHEARTENTERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EAA1B0)
#define PROTO_LUCAHEARTENTERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EA9C20)
#define PROTO_LUCAHEARTENTERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EAA160)
#define PROTO_LUCAHEARTENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EA9DB0)
#define PROTO_LUCAHEARTENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EA9BD0)
#define PROTO_LUCAHEARTENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EAA320)
#define PROTO_LUCAHEARTENTERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EAA2F0)
#define PROTO_LUCAHEARTENTERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EA9BE0)
#define PROTO_LUCAHEARTENTERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EA9ED0)
#define PROTO_LUCAHEARTENTERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EA9EB0)
#define PROTO_LUCAHEARTENTERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7EA9E90)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartEnterReq_TypeDefinitionIndex = 27609;

	class LucaHeartEnterReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartEnterReq_TypeDefinitionIndex)->GetStaticField(0x16B10, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LucaHeartEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartEnterReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LucaHeartEnterReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::LucaHeartEnterReq* CreateInstance()
		{
			return ((::Proto::LucaHeartEnterReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::LucaHeartEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartEnterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartEnterReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartEnterReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LucaHeartEnterReq* Clone()
		{
			return ((::Proto::LucaHeartEnterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERREQ_CLONE_OFFSET))(this);
		}
	};
}
