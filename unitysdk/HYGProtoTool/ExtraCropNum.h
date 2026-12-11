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

#define HYGPROTOTOOL_EXTRACROPNUM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D87730)
#define HYGPROTOTOOL_EXTRACROPNUM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D873C0)
#define HYGPROTOTOOL_EXTRACROPNUM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D879D0)
#define HYGPROTOTOOL_EXTRACROPNUM_CLONE_OFFSET UNITYSDK_OFFSET(0x7D880D0)
#define HYGPROTOTOOL_EXTRACROPNUM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D86F20)
#define HYGPROTOTOOL_EXTRACROPNUM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D877E0)
#define HYGPROTOTOOL_EXTRACROPNUM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D87360)
#define HYGPROTOTOOL_EXTRACROPNUM_GET_ADDNUM_OFFSET UNITYSDK_OFFSET(0x7D87670)
#define HYGPROTOTOOL_EXTRACROPNUM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D87230)
#define HYGPROTOTOOL_EXTRACROPNUM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D87370)
#define HYGPROTOTOOL_EXTRACROPNUM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D87F00)
#define HYGPROTOTOOL_EXTRACROPNUM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D87680)
#define HYGPROTOTOOL_EXTRACROPNUM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D87C20)
#define HYGPROTOTOOL_EXTRACROPNUM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D87050)
#define HYGPROTOTOOL_EXTRACROPNUM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D87B10)
#define HYGPROTOTOOL_EXTRACROPNUM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D874E0)
#define HYGPROTOTOOL_EXTRACROPNUM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D87150)
#define HYGPROTOTOOL_EXTRACROPNUM_SET_ADDNUM_OFFSET UNITYSDK_OFFSET(0x7D87350)
#define HYGPROTOTOOL_EXTRACROPNUM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D87D80)
#define HYGPROTOTOOL_EXTRACROPNUM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D88200)
#define HYGPROTOTOOL_EXTRACROPNUM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D87E30)
#define HYGPROTOTOOL_EXTRACROPNUM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D87130)
#define HYGPROTOTOOL_EXTRACROPNUM__CTOR_OFFSET UNITYSDK_OFFSET(0x7D87D40)
#define HYGPROTOTOOL_EXTRACROPNUM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D873B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ExtraCropNum_TypeDefinitionIndex = 39103;

	class ExtraCropNum : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExtraCropNum_TypeDefinitionIndex)->GetStaticField(0x15E50, 2);
		}
		::System::UInt32 addNum_; // 0x20

		::System::Void _ctor(::HYGProtoTool::ExtraCropNum* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ExtraCropNum*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM__CTOR_1_OFFSET))(this);
		}

		static ::HYGProtoTool::ExtraCropNum* CreateInstance()
		{
			return ((::HYGProtoTool::ExtraCropNum*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ExtraCropNum*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ExtraCropNum*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AddNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_SET_ADDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::ExtraCropNum* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ExtraCropNum*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_AddNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_GET_ADDNUM_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::ExtraCropNum* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ExtraCropNum*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ExtraCropNum* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ExtraCropNum*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::ExtraCropNum*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ExtraCropNum*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::ExtraCropNum* Clone()
		{
			return ((::HYGProtoTool::ExtraCropNum*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXTRACROPNUM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
