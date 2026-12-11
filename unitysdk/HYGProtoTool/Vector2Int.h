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

#define HYGPROTOTOOL_VECTOR2INT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x688A1A0)
#define HYGPROTOTOOL_VECTOR2INT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x688A250)
#define HYGPROTOTOOL_VECTOR2INT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6889DE0)
#define HYGPROTOTOOL_VECTOR2INT_CLONE_OFFSET UNITYSDK_OFFSET(0x6889F20)
#define HYGPROTOTOOL_VECTOR2INT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688ADA0)
#define HYGPROTOTOOL_VECTOR2INT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6889BF0)
#define HYGPROTOTOOL_VECTOR2INT_EQUALS_OFFSET UNITYSDK_OFFSET(0x688AEA0)
#define HYGPROTOTOOL_VECTOR2INT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6889B30)
#define HYGPROTOTOOL_VECTOR2INT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x688A650)
#define HYGPROTOTOOL_VECTOR2INT_GET_X_OFFSET UNITYSDK_OFFSET(0x688AD70)
#define HYGPROTOTOOL_VECTOR2INT_GET_Y_OFFSET UNITYSDK_OFFSET(0x688AAA0)
#define HYGPROTOTOOL_VECTOR2INT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x688A8D0)
#define HYGPROTOTOOL_VECTOR2INT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x688A680)
#define HYGPROTOTOOL_VECTOR2INT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x688A030)
#define HYGPROTOTOOL_VECTOR2INT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688A750)
#define HYGPROTOTOOL_VECTOR2INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x688AEB0)
#define HYGPROTOTOOL_VECTOR2INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x688AAB0)
#define HYGPROTOTOOL_VECTOR2INT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6889A80)
#define HYGPROTOTOOL_VECTOR2INT_SET_X_OFFSET UNITYSDK_OFFSET(0x688AFD0)
#define HYGPROTOTOOL_VECTOR2INT_SET_Y_OFFSET UNITYSDK_OFFSET(0x688A740)
#define HYGPROTOTOOL_VECTOR2INT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x688A5A0)
#define HYGPROTOTOOL_VECTOR2INT_WRITETO_OFFSET UNITYSDK_OFFSET(0x688A420)
#define HYGPROTOTOOL_VECTOR2INT__CCTOR_OFFSET UNITYSDK_OFFSET(0x688A830)
#define HYGPROTOTOOL_VECTOR2INT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x688AD80)
#define HYGPROTOTOOL_VECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0x688A150)
#define HYGPROTOTOOL_VECTOR2INT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x688A410)

namespace HYGProtoTool
{
	inline static constexpr unsigned int Vector2Int_TypeDefinitionIndex = 31867;

	class Vector2Int : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Vector2Int_TypeDefinitionIndex)->GetStaticField(0x111B0, 2);
		}
		::System::Int32 x_; // 0x20
		::System::Int32 y_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Vector2Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector2Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Vector2Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector2Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Vector2Int* Clone()
		{
			return ((::HYGProtoTool::Vector2Int*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::Vector2Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector2Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Y(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Vector2Int*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Vector2Int*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_GET_Y_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_GET_X_OFFSET))(this);
		}

		static ::HYGProtoTool::Vector2Int* CreateInstance()
		{
			return ((::HYGProtoTool::Vector2Int*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Vector2Int* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Vector2Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Vector2Int*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector2Int*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR2INT_SET_X_OFFSET))(this, E195662459BB85EA);
		}
	};
}
