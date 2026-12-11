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

#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8012000)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8011B70)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x80120B0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x7FBD8D0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80124B0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80127D0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x8011FF0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x8011FE0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8011980)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x8011AA0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8012200)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8011D30)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8011AB0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80117F0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8012240)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80125E0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80129C0)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8011F00)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x8012D30)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x8012320)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8012C80)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x8012330)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x8012700)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8011960)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8011910)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80121F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AdjacentPositionRequirement_TypeDefinitionIndex = 40378;

	class AdjacentPositionRequirement : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AdjacentPositionRequirement_TypeDefinitionIndex)->GetStaticField(0x17350, 2);
		}
		::System::Int32 condition_; // 0x20
		::System::Int32 direction_; // 0x24

		::System::Void _ctor(::HYGProtoTool::AdjacentPositionRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AdjacentPositionRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT__CCTOR_OFFSET))();
		}

		::HYGProtoTool::AdjacentPositionRequirement* Clone()
		{
			return ((::HYGProtoTool::AdjacentPositionRequirement*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Direction()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_DIRECTION_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::AdjacentPositionRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AdjacentPositionRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Condition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_CONDITION_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::AdjacentPositionRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AdjacentPositionRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AdjacentPositionRequirement*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AdjacentPositionRequirement*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Direction(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::AdjacentPositionRequirement* CreateInstance()
		{
			return ((::HYGProtoTool::AdjacentPositionRequirement*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::AdjacentPositionRequirement*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AdjacentPositionRequirement*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Condition(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AdjacentPositionRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AdjacentPositionRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
