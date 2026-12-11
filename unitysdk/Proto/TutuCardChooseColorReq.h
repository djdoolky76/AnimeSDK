#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TutuCardSuit.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TUTUCARDCHOOSECOLORREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69A4FD0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69A4A70)
#define PROTO_TUTUCARDCHOOSECOLORREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69A4930)
#define PROTO_TUTUCARDCHOOSECOLORREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69A4DE0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69A5010)
#define PROTO_TUTUCARDCHOOSECOLORREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69A4880)
#define PROTO_TUTUCARDCHOOSECOLORREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69A52F0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_GET_CHOSENCOLOR_OFFSET UNITYSDK_OFFSET(0x69A49E0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69A46F0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69A4DA0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x69A49D0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69A50F0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69A50D0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69A4E70)
#define PROTO_TUTUCARDCHOOSECOLORREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69A4F80)
#define PROTO_TUTUCARDCHOOSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69A49F0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69A4BF0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69A46B0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_SET_CHOSENCOLOR_OFFSET UNITYSDK_OFFSET(0x69A50C0)
#define PROTO_TUTUCARDCHOOSECOLORREQ_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x69A4D60)
#define PROTO_TUTUCARDCHOOSECOLORREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69A4D70)
#define PROTO_TUTUCARDCHOOSECOLORREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69A4FE0)
#define PROTO_TUTUCARDCHOOSECOLORREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69A5220)
#define PROTO_TUTUCARDCHOOSECOLORREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69A4860)
#define PROTO_TUTUCARDCHOOSECOLORREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69A4810)

namespace Proto
{
	inline static constexpr unsigned int TutuCardChooseColorReq_TypeDefinitionIndex = 32531;

	class TutuCardChooseColorReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardChooseColorReq_TypeDefinitionIndex)->GetStaticField(0x18A18, 2);
		}
		::Proto::TutuCardSuit chosenColor_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 tableGuid_; // 0x28

		::System::Void _ctor(::Proto::TutuCardChooseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardChooseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_GET_TABLEGUID_OFFSET))(this);
		}

		::Proto::TutuCardSuit get_ChosenColor()
		{
			return ((::Proto::TutuCardSuit(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_GET_CHOSENCOLOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TutuCardChooseColorReq* Clone()
		{
			return ((::Proto::TutuCardChooseColorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardChooseColorReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardChooseColorReq*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TutuCardChooseColorReq* CreateInstance()
		{
			return ((::Proto::TutuCardChooseColorReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ChosenColor(::Proto::TutuCardSuit E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSuit))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_SET_CHOSENCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::TutuCardChooseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TutuCardChooseColorReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardChooseColorReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TutuCardChooseColorReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardChooseColorReq*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDCHOOSECOLORREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
