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

#define HYGPROTOTOOL_GRIDSIZE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D82280)
#define HYGPROTOTOOL_GRIDSIZE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D82920)
#define HYGPROTOTOOL_GRIDSIZE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D81C80)
#define HYGPROTOTOOL_GRIDSIZE_CLONE_OFFSET UNITYSDK_OFFSET(0x7D81DC0)
#define HYGPROTOTOOL_GRIDSIZE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D82520)
#define HYGPROTOTOOL_GRIDSIZE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D81A90)
#define HYGPROTOTOOL_GRIDSIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D82910)
#define HYGPROTOTOOL_GRIDSIZE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D82160)
#define HYGPROTOTOOL_GRIDSIZE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x7D82900)
#define HYGPROTOTOOL_GRIDSIZE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D82070)
#define HYGPROTOTOOL_GRIDSIZE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x7D81A80)
#define HYGPROTOTOOL_GRIDSIZE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D82B80)
#define HYGPROTOTOOL_GRIDSIZE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D82AC0)
#define HYGPROTOTOOL_GRIDSIZE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D81EF0)
#define HYGPROTOTOOL_GRIDSIZE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D82410)
#define HYGPROTOTOOL_GRIDSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D82650)
#define HYGPROTOTOOL_GRIDSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D82D50)
#define HYGPROTOTOOL_GRIDSIZE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D82330)
#define HYGPROTOTOOL_GRIDSIZE_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x7D82770)
#define HYGPROTOTOOL_GRIDSIZE_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x7D82060)
#define HYGPROTOTOOL_GRIDSIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D820B0)
#define HYGPROTOTOOL_GRIDSIZE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D82780)
#define HYGPROTOTOOL_GRIDSIZE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D82FA0)
#define HYGPROTOTOOL_GRIDSIZE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D82010)
#define HYGPROTOTOOL_GRIDSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x7D824F0)
#define HYGPROTOTOOL_GRIDSIZE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D82510)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GridSize_TypeDefinitionIndex = 39088;

	class GridSize : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GridSize_TypeDefinitionIndex)->GetStaticField(0x10FA0, 2);
		}
		::System::UInt32 width_; // 0x20
		::System::UInt32 length_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::GridSize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GridSize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE__CCTOR_OFFSET))();
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_GET_WIDTH_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GridSize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GridSize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::GridSize* Clone()
		{
			return ((::HYGProtoTool::GridSize*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_CLONE_OFFSET))(this);
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GridSize*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GridSize*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::GridSize* CreateInstance()
		{
			return ((::HYGProtoTool::GridSize*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Length(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::GridSize*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GridSize*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Length()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_GET_LENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::GridSize* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GridSize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::GridSize* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GridSize*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRIDSIZE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
