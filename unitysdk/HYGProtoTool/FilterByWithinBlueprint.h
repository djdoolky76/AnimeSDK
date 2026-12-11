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

#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80EFD50)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80EFE30)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CLEAR_OFFSET UNITYSDK_OFFSET(0x80EF5F0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CLONE_OFFSET UNITYSDK_OFFSET(0x80EF740)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80EF0E0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80EF400)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x80EFE10)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_GET_BLUEPRINTCFGID_OFFSET UNITYSDK_OFFSET(0x80EFE20)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80EF940)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80EFAA0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80EFB80)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80EFAD0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80EF2E0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80EF1E0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80EEF20)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80F00D0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80EF890)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_SET_BLUEPRINTCFGID_OFFSET UNITYSDK_OFFSET(0x80EFE00)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80EF030)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_WRITETO_OFFSET UNITYSDK_OFFSET(0x80EFF50)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x80EFA00)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80EF850)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT__CTOR_OFFSET UNITYSDK_OFFSET(0x80EF2C0)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80EF730)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByWithinBlueprint_TypeDefinitionIndex = 40776;

	class FilterByWithinBlueprint : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterByWithinBlueprint_TypeDefinitionIndex)->GetStaticField(0x10E38, 2);
		}
		::System::UInt32 blueprintCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterByWithinBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByWithinBlueprint*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterByWithinBlueprint* CreateInstance()
		{
			return ((::HYGProtoTool::FilterByWithinBlueprint*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::FilterByWithinBlueprint*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByWithinBlueprint*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterByWithinBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByWithinBlueprint*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::FilterByWithinBlueprint* Clone()
		{
			return ((::HYGProtoTool::FilterByWithinBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterByWithinBlueprint*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterByWithinBlueprint*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterByWithinBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByWithinBlueprint*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BlueprintCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_SET_BLUEPRINTCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterByWithinBlueprint* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterByWithinBlueprint*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_BlueprintCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_GET_BLUEPRINTCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
