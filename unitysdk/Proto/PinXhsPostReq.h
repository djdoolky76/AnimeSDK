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

#define PROTO_PINXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x726E990)
#define PROTO_PINXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x726F000)
#define PROTO_PINXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x726F220)
#define PROTO_PINXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x726F190)
#define PROTO_PINXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x726F450)
#define PROTO_PINXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x726EF50)
#define PROTO_PINXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x726EC60)
#define PROTO_PINXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x726EB00)
#define PROTO_PINXHSPOSTREQ_GET_ISPIN_OFFSET UNITYSDK_OFFSET(0x726ED00)
#define PROTO_PINXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x726E950)
#define PROTO_PINXHSPOSTREQ_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x726ECF0)
#define PROTO_PINXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x726F2B0)
#define PROTO_PINXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x726ED10)
#define PROTO_PINXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x726EE40)
#define PROTO_PINXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x726EA70)
#define PROTO_PINXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x726EC70)
#define PROTO_PINXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x726F2E0)
#define PROTO_PINXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x726EAC0)
#define PROTO_PINXHSPOSTREQ_SET_ISPIN_OFFSET UNITYSDK_OFFSET(0x726F2D0)
#define PROTO_PINXHSPOSTREQ_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x726EC20)
#define PROTO_PINXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x726EC30)
#define PROTO_PINXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x726F160)
#define PROTO_PINXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x726E9A0)
#define PROTO_PINXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x726F140)
#define PROTO_PINXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x726F0F0)

namespace Proto
{
	inline static constexpr unsigned int PinXhsPostReq_TypeDefinitionIndex = 36773;

	class PinXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PinXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x1D368, 2);
		}
		::System::UInt64 postId_; // 0x20
		::System::Boolean isPin_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PinXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PinXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PinXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PinXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PinXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_GET_POSTID_OFFSET))(this);
		}

		::System::Boolean get_IsPin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_GET_ISPIN_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PinXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PinXhsPostReq* Clone()
		{
			return ((::Proto::PinXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::PinXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsPin(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_SET_ISPIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PinXhsPostReq* CreateInstance()
		{
			return ((::Proto::PinXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PinXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PinXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_PINXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
