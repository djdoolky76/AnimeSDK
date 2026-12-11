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

#define HYGPROTOTOOL_VECTOR3INT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74C1110)
#define HYGPROTOTOOL_VECTOR3INT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74C1590)
#define HYGPROTOTOOL_VECTOR3INT_CLEAR_OFFSET UNITYSDK_OFFSET(0x74C0F00)
#define HYGPROTOTOOL_VECTOR3INT_CLONE_OFFSET UNITYSDK_OFFSET(0x74C1470)
#define HYGPROTOTOOL_VECTOR3INT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C1A60)
#define HYGPROTOTOOL_VECTOR3INT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74C0DC0)
#define HYGPROTOTOOL_VECTOR3INT_EQUALS_OFFSET UNITYSDK_OFFSET(0x74C19A0)
#define HYGPROTOTOOL_VECTOR3INT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74C11C0)
#define HYGPROTOTOOL_VECTOR3INT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74C1970)
#define HYGPROTOTOOL_VECTOR3INT_GET_X_OFFSET UNITYSDK_OFFSET(0x74C1460)
#define HYGPROTOTOOL_VECTOR3INT_GET_Y_OFFSET UNITYSDK_OFFSET(0x74C0EF0)
#define HYGPROTOTOOL_VECTOR3INT_GET_Z_OFFSET UNITYSDK_OFFSET(0x74C17D0)
#define HYGPROTOTOOL_VECTOR3INT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74C2040)
#define HYGPROTOTOOL_VECTOR3INT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C1290)
#define HYGPROTOTOOL_VECTOR3INT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74C0CA0)
#define HYGPROTOTOOL_VECTOR3INT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C1880)
#define HYGPROTOTOOL_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C1EF0)
#define HYGPROTOTOOL_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74C1B60)
#define HYGPROTOTOOL_VECTOR3INT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74C19B0)
#define HYGPROTOTOOL_VECTOR3INT_SET_X_OFFSET UNITYSDK_OFFSET(0x74C2030)
#define HYGPROTOTOOL_VECTOR3INT_SET_Y_OFFSET UNITYSDK_OFFSET(0x74C1960)
#define HYGPROTOTOOL_VECTOR3INT_SET_Z_OFFSET UNITYSDK_OFFSET(0x74C1280)
#define HYGPROTOTOOL_VECTOR3INT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74C2110)
#define HYGPROTOTOOL_VECTOR3INT_WRITETO_OFFSET UNITYSDK_OFFSET(0x74C1040)
#define HYGPROTOTOOL_VECTOR3INT__CCTOR_OFFSET UNITYSDK_OFFSET(0x74C17E0)
#define HYGPROTOTOOL_VECTOR3INT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74C0EA0)
#define HYGPROTOTOOL_VECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0x74C0C80)
#define HYGPROTOTOOL_VECTOR3INT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74C0E90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int Vector3Int_TypeDefinitionIndex = 37742;

	class Vector3Int : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Vector3Int_TypeDefinitionIndex)->GetStaticField(0x111B8, 2);
		}
		::System::Int32 x_; // 0x20
		::System::Int32 y_; // 0x24
		::System::Int32 z_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector3Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Vector3Int*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector3Int*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_GET_Y_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Z(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_GET_X_OFFSET))(this);
		}

		::HYGProtoTool::Vector3Int* Clone()
		{
			return ((::HYGProtoTool::Vector3Int*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Z()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_GET_Z_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Vector3Int*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Vector3Int*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Y(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Vector3Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Vector3Int* CreateInstance()
		{
			return ((::HYGProtoTool::Vector3Int*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector3Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector3Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_VECTOR3INT_TOSTRING_OFFSET))(this);
		}
	};
}
