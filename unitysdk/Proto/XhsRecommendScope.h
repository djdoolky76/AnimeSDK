#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/XhsRecommendScopeType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_XHSRECOMMENDSCOPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67BC200)
#define PROTO_XHSRECOMMENDSCOPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67BBF20)
#define PROTO_XHSRECOMMENDSCOPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x67BB8A0)
#define PROTO_XHSRECOMMENDSCOPE_CLONE_OFFSET UNITYSDK_OFFSET(0x67BBC10)
#define PROTO_XHSRECOMMENDSCOPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BB950)
#define PROTO_XHSRECOMMENDSCOPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67BB7F0)
#define PROTO_XHSRECOMMENDSCOPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67BB6B0)
#define PROTO_XHSRECOMMENDSCOPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67BC060)
#define PROTO_XHSRECOMMENDSCOPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67BC1C0)
#define PROTO_XHSRECOMMENDSCOPE_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x67BC050)
#define PROTO_XHSRECOMMENDSCOPE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x67BC170)
#define PROTO_XHSRECOMMENDSCOPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67BB930)
#define PROTO_XHSRECOMMENDSCOPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67BB6C0)
#define PROTO_XHSRECOMMENDSCOPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67BBAF0)
#define PROTO_XHSRECOMMENDSCOPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BBA00)
#define PROTO_XHSRECOMMENDSCOPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67BBA70)
#define PROTO_XHSRECOMMENDSCOPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67BBCF0)
#define PROTO_XHSRECOMMENDSCOPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67BC180)
#define PROTO_XHSRECOMMENDSCOPE_SET_TYPEID_OFFSET UNITYSDK_OFFSET(0x67BC240)
#define PROTO_XHSRECOMMENDSCOPE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x67BBC00)
#define PROTO_XHSRECOMMENDSCOPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67BB680)
#define PROTO_XHSRECOMMENDSCOPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x67BC210)
#define PROTO_XHSRECOMMENDSCOPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x67BBE50)
#define PROTO_XHSRECOMMENDSCOPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67BBCA0)
#define PROTO_XHSRECOMMENDSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x67BBA50)

namespace Proto
{
	inline static constexpr unsigned int XhsRecommendScope_TypeDefinitionIndex = 26496;

	class XhsRecommendScope : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsRecommendScope_TypeDefinitionIndex)->GetStaticField(0x17348, 2);
		}
		::Proto::XhsRecommendScopeType type_; // 0x20
		::System::UInt32 typeId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::XhsRecommendScope* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRecommendScope*))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XhsRecommendScope* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsRecommendScope*))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::XhsRecommendScope* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRecommendScope*))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::XhsRecommendScope* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRecommendScope*))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::XhsRecommendScope* CreateInstance()
		{
			return ((::Proto::XhsRecommendScope*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::XhsRecommendScope*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRecommendScope*&))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Type(::Proto::XhsRecommendScopeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRecommendScopeType))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XhsRecommendScope* Clone()
		{
			return ((::Proto::XhsRecommendScope*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::XhsRecommendScope*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsRecommendScope*&))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TypeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_GET_TYPEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::XhsRecommendScopeType get_Type()
		{
			return ((::Proto::XhsRecommendScopeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_GET_TYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TypeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSRECOMMENDSCOPE_SET_TYPEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
