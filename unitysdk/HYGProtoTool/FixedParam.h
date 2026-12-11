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

#define HYGPROTOTOOL_FIXEDPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1B350)
#define HYGPROTOTOOL_FIXEDPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F1AC00)
#define HYGPROTOTOOL_FIXEDPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F1A9D0)
#define HYGPROTOTOOL_FIXEDPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7F1A770)
#define HYGPROTOTOOL_FIXEDPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1B5F0)
#define HYGPROTOTOOL_FIXEDPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F1ADA0)
#define HYGPROTOTOOL_FIXEDPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F1B1C0)
#define HYGPROTOTOOL_FIXEDPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1A5A0)
#define HYGPROTOTOOL_FIXEDPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F1B160)
#define HYGPROTOTOOL_FIXEDPARAM_GET_X_OFFSET UNITYSDK_OFFSET(0x7F1B4C0)
#define HYGPROTOTOOL_FIXEDPARAM_GET_Y_OFFSET UNITYSDK_OFFSET(0x7F1B1A0)
#define HYGPROTOTOOL_FIXEDPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F1B400)
#define HYGPROTOTOOL_FIXEDPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1AF90)
#define HYGPROTOTOOL_FIXEDPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F1A8A0)
#define HYGPROTOTOOL_FIXEDPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1B720)
#define HYGPROTOTOOL_FIXEDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1B4D0)
#define HYGPROTOTOOL_FIXEDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1A2E0)
#define HYGPROTOTOOL_FIXEDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1AB20)
#define HYGPROTOTOOL_FIXEDPARAM_SET_X_OFFSET UNITYSDK_OFFSET(0x7F1A9C0)
#define HYGPROTOTOOL_FIXEDPARAM_SET_Y_OFFSET UNITYSDK_OFFSET(0x7F1B1B0)
#define HYGPROTOTOOL_FIXEDPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F1A6C0)
#define HYGPROTOTOOL_FIXEDPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F1B1D0)
#define HYGPROTOTOOL_FIXEDPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F1A210)
#define HYGPROTOTOOL_FIXEDPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F1A580)
#define HYGPROTOTOOL_FIXEDPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1A530)
#define HYGPROTOTOOL_FIXEDPARAM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F1AB10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FixedParam_TypeDefinitionIndex = 39736;

	class FixedParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FixedParam_TypeDefinitionIndex)->GetStaticField(0x17388, 2);
		}
		::System::UInt32 x_; // 0x20
		::System::UInt32 y_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FixedParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FixedParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::FixedParam* Clone()
		{
			return ((::HYGProtoTool::FixedParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_CLONE_OFFSET))(this);
		}

		::System::Void set_X(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FixedParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FixedParam*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Y()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_GET_Y_OFFSET))(this);
		}

		::System::Void set_Y(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::FixedParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FixedParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FixedParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FixedParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_X()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_GET_X_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::FixedParam* CreateInstance()
		{
			return ((::HYGProtoTool::FixedParam*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FixedParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FixedParam*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FixedParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FixedParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FIXEDPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
