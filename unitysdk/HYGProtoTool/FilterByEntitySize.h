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

#define HYGPROTOTOOL_FILTERBYENTITYSIZE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C1ABC0)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C1A100)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C1AF90)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_CLONE_OFFSET UNITYSDK_OFFSET(0x6C1B410)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C1AC70)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C1A430)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1A000)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C1AE70)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6C1B360)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_GRIDX_OFFSET UNITYSDK_OFFSET(0x6C1A660)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_GRIDY_OFFSET UNITYSDK_OFFSET(0x6C1AF80)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C1A630)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C1B0D0)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C1A020)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C1A310)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C1AD70)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C1B530)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C1A720)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C1B2B0)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_SET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6C19FF0)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_SET_GRIDX_OFFSET UNITYSDK_OFFSET(0x6C1B2A0)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_SET_GRIDY_OFFSET UNITYSDK_OFFSET(0x6C1A010)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C1A670)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C1AA40)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C1B370)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C1AE50)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1AF30)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C1A0F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByEntitySize_TypeDefinitionIndex = 33759;

	class FilterByEntitySize : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterByEntitySize_TypeDefinitionIndex)->GetStaticField(0x10DF8, 2);
		}
		::System::UInt32 entityType_; // 0x20
		::System::UInt32 gridY_; // 0x24
		::System::UInt32 gridX_; // 0x28

		::System::Void _ctor(::HYGProtoTool::FilterByEntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByEntitySize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE__CCTOR_OFFSET))();
		}

		::System::Void set_EntityType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_SET_ENTITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterByEntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterByEntitySize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GridY(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_SET_GRIDY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterByEntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByEntitySize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterByEntitySize*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByEntitySize*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_GridX()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_GRIDX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::FilterByEntitySize* CreateInstance()
		{
			return ((::HYGProtoTool::FilterByEntitySize*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_GridY()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_GRIDY_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterByEntitySize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByEntitySize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterByEntitySize*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterByEntitySize*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GridX(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_SET_GRIDX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_EntityType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_GET_ENTITYTYPE_OFFSET))(this);
		}

		::HYGProtoTool::FilterByEntitySize* Clone()
		{
			return ((::HYGProtoTool::FilterByEntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
