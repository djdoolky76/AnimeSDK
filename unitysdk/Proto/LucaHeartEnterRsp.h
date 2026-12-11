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

#define PROTO_LUCAHEARTENTERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x664AFF0)
#define PROTO_LUCAHEARTENTERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x664B2D0)
#define PROTO_LUCAHEARTENTERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x664A850)
#define PROTO_LUCAHEARTENTERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x664B170)
#define PROTO_LUCAHEARTENTERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664B060)
#define PROTO_LUCAHEARTENTERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x664AB50)
#define PROTO_LUCAHEARTENTERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x664A8E0)
#define PROTO_LUCAHEARTENTERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664AC40)
#define PROTO_LUCAHEARTENTERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x664ABF0)
#define PROTO_LUCAHEARTENTERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x664AC30)
#define PROTO_LUCAHEARTENTERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x664AD60)
#define PROTO_LUCAHEARTENTERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x664AA10)
#define PROTO_LUCAHEARTENTERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x664AD70)
#define PROTO_LUCAHEARTENTERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664A9C0)
#define PROTO_LUCAHEARTENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x664B110)
#define PROTO_LUCAHEARTENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x664AE70)
#define PROTO_LUCAHEARTENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664B020)
#define PROTO_LUCAHEARTENTERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x664AB40)
#define PROTO_LUCAHEARTENTERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x664B350)
#define PROTO_LUCAHEARTENTERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x664AFC0)
#define PROTO_LUCAHEARTENTERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x664A8F0)
#define PROTO_LUCAHEARTENTERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x664B290)
#define PROTO_LUCAHEARTENTERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x664B000)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartEnterRsp_TypeDefinitionIndex = 30825;

	class LucaHeartEnterRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartEnterRsp_TypeDefinitionIndex)->GetStaticField(0x16438, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::LucaHeartEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartEnterRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LucaHeartEnterRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::LucaHeartEnterRsp* CreateInstance()
		{
			return ((::Proto::LucaHeartEnterRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::LucaHeartEnterRsp* Clone()
		{
			return ((::Proto::LucaHeartEnterRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTENTERRSP_TOSTRING_OFFSET))(this);
		}
	};
}
