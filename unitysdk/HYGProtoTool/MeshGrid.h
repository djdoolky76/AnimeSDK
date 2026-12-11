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

#define HYGPROTOTOOL_MESHGRID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67B4EB0)
#define HYGPROTOTOOL_MESHGRID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67B59A0)
#define HYGPROTOTOOL_MESHGRID_CLEAR_OFFSET UNITYSDK_OFFSET(0x67B4BE0)
#define HYGPROTOTOOL_MESHGRID_CLONE_OFFSET UNITYSDK_OFFSET(0x67B4F60)
#define HYGPROTOTOOL_MESHGRID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B52C0)
#define HYGPROTOTOOL_MESHGRID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67B49F0)
#define HYGPROTOTOOL_MESHGRID_EQUALS_OFFSET UNITYSDK_OFFSET(0x67B5D60)
#define HYGPROTOTOOL_MESHGRID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B5500)
#define HYGPROTOTOOL_MESHGRID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67B5610)
#define HYGPROTOTOOL_MESHGRID_GET_X_OFFSET UNITYSDK_OFFSET(0x67B49D0)
#define HYGPROTOTOOL_MESHGRID_GET_Y_OFFSET UNITYSDK_OFFSET(0x67B5C30)
#define HYGPROTOTOOL_MESHGRID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67B5650)
#define HYGPROTOTOOL_MESHGRID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B5200)
#define HYGPROTOTOOL_MESHGRID_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67B5090)
#define HYGPROTOTOOL_MESHGRID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B4D20)
#define HYGPROTOTOOL_MESHGRID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B5C40)
#define HYGPROTOTOOL_MESHGRID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67B5D80)
#define HYGPROTOTOOL_MESHGRID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B5420)
#define HYGPROTOTOOL_MESHGRID_SET_X_OFFSET UNITYSDK_OFFSET(0x67B49E0)
#define HYGPROTOTOOL_MESHGRID_SET_Y_OFFSET UNITYSDK_OFFSET(0x67B5410)
#define HYGPROTOTOOL_MESHGRID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67B4E00)
#define HYGPROTOTOOL_MESHGRID_WRITETO_OFFSET UNITYSDK_OFFSET(0x67B5820)
#define HYGPROTOTOOL_MESHGRID__CCTOR_OFFSET UNITYSDK_OFFSET(0x67B5B60)
#define HYGPROTOTOOL_MESHGRID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67B53F0)
#define HYGPROTOTOOL_MESHGRID__CTOR_OFFSET UNITYSDK_OFFSET(0x67B51B0)
#define HYGPROTOTOOL_MESHGRID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67B5D70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MeshGrid_TypeDefinitionIndex = 31652;

	class MeshGrid : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MeshGrid_TypeDefinitionIndex)->GetStaticField(0x11008, 2);
		}
		::System::Int32 x_; // 0x20
		::System::Int32 y_; // 0x24

		::System::Void _ctor(::HYGProtoTool::MeshGrid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshGrid*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID__CCTOR_OFFSET))();
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_GET_X_OFFSET))(this);
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MeshGrid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshGrid*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MeshGrid*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MeshGrid*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::MeshGrid* Clone()
		{
			return ((::HYGProtoTool::MeshGrid*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::MeshGrid* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshGrid*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::MeshGrid* CreateInstance()
		{
			return ((::HYGProtoTool::MeshGrid*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Y(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::MeshGrid*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MeshGrid*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_GET_Y_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::MeshGrid* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MeshGrid*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MESHGRID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
