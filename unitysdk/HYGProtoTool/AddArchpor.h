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

#define HYGPROTOTOOL_ADDARCHPOR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CC9770)
#define HYGPROTOTOOL_ADDARCHPOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CCA420)
#define HYGPROTOTOOL_ADDARCHPOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CC9A10)
#define HYGPROTOTOOL_ADDARCHPOR_CLONE_OFFSET UNITYSDK_OFFSET(0x7CCAA80)
#define HYGPROTOTOOL_ADDARCHPOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CC9C20)
#define HYGPROTOTOOL_ADDARCHPOR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CC9820)
#define HYGPROTOTOOL_ADDARCHPOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC9760)
#define HYGPROTOTOOL_ADDARCHPOR_GET_ARCHPORID_OFFSET UNITYSDK_OFFSET(0x7CCA330)
#define HYGPROTOTOOL_ADDARCHPOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCA110)
#define HYGPROTOTOOL_ADDARCHPOR_GET_NUM_OFFSET UNITYSDK_OFFSET(0x7CCA6E0)
#define HYGPROTOTOOL_ADDARCHPOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CCAA40)
#define HYGPROTOTOOL_ADDARCHPOR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CCA870)
#define HYGPROTOTOOL_ADDARCHPOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CC96A0)
#define HYGPROTOTOOL_ADDARCHPOR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CCA5C0)
#define HYGPROTOTOOL_ADDARCHPOR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CC95C0)
#define HYGPROTOTOOL_ADDARCHPOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CC9DA0)
#define HYGPROTOTOOL_ADDARCHPOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CC9EC0)
#define HYGPROTOTOOL_ADDARCHPOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCA340)
#define HYGPROTOTOOL_ADDARCHPOR_SET_ARCHPORID_OFFSET UNITYSDK_OFFSET(0x7CC9D70)
#define HYGPROTOTOOL_ADDARCHPOR_SET_NUM_OFFSET UNITYSDK_OFFSET(0x7CC9D80)
#define HYGPROTOTOOL_ADDARCHPOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CCA280)
#define HYGPROTOTOOL_ADDARCHPOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CCA6F0)
#define HYGPROTOTOOL_ADDARCHPOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CC9B50)
#define HYGPROTOTOOL_ADDARCHPOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CCA230)
#define HYGPROTOTOOL_ADDARCHPOR__CTOR_OFFSET UNITYSDK_OFFSET(0x7CC9D50)
#define HYGPROTOTOOL_ADDARCHPOR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CC9D90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AddArchpor_TypeDefinitionIndex = 38646;

	class AddArchpor : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddArchpor_TypeDefinitionIndex)->GetStaticField(0x15D40, 2);
		}
		::System::UInt32 num_; // 0x20
		::System::UInt32 archporId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::AddArchpor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddArchpor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AddArchpor*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AddArchpor*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::HYGProtoTool::AddArchpor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddArchpor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::AddArchpor* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AddArchpor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AddArchpor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddArchpor*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::AddArchpor* CreateInstance()
		{
			return ((::HYGProtoTool::AddArchpor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ArchporId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_SET_ARCHPORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ArchporId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_GET_ARCHPORID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::AddArchpor*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddArchpor*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_GET_NUM_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::AddArchpor* Clone()
		{
			return ((::HYGProtoTool::AddArchpor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDARCHPOR_CLONE_OFFSET))(this);
		}
	};
}
