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

#define PROTO_VECTOR3INT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8154020)
#define PROTO_VECTOR3INT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8153E00)
#define PROTO_VECTOR3INT_CLEAR_OFFSET UNITYSDK_OFFSET(0x8153A20)
#define PROTO_VECTOR3INT_CLONE_OFFSET UNITYSDK_OFFSET(0x81540F0)
#define PROTO_VECTOR3INT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8153AD0)
#define PROTO_VECTOR3INT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8153C20)
#define PROTO_VECTOR3INT_EQUALS_OFFSET UNITYSDK_OFFSET(0x81534C0)
#define PROTO_VECTOR3INT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8153B60)
#define PROTO_VECTOR3INT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8154160)
#define PROTO_VECTOR3INT_GET_X_OFFSET UNITYSDK_OFFSET(0x8154190)
#define PROTO_VECTOR3INT_GET_Y_OFFSET UNITYSDK_OFFSET(0x8154030)
#define PROTO_VECTOR3INT_GET_Z_OFFSET UNITYSDK_OFFSET(0x81539E0)
#define PROTO_VECTOR3INT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81539F0)
#define PROTO_VECTOR3INT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81538B0)
#define PROTO_VECTOR3INT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8153CE0)
#define PROTO_VECTOR3INT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8153470)
#define PROTO_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8154050)
#define PROTO_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8153540)
#define PROTO_VECTOR3INT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8153FC0)
#define PROTO_VECTOR3INT_SET_X_OFFSET UNITYSDK_OFFSET(0x8153460)
#define PROTO_VECTOR3INT_SET_Y_OFFSET UNITYSDK_OFFSET(0x8154040)
#define PROTO_VECTOR3INT_SET_Z_OFFSET UNITYSDK_OFFSET(0x8153AC0)
#define PROTO_VECTOR3INT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8153430)
#define PROTO_VECTOR3INT_WRITETO_OFFSET UNITYSDK_OFFSET(0x8153FF0)
#define PROTO_VECTOR3INT__CCTOR_OFFSET UNITYSDK_OFFSET(0x8153810)
#define PROTO_VECTOR3INT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8153520)
#define PROTO_VECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0x81534D0)

namespace Proto
{
	inline static constexpr unsigned int Vector3Int_TypeDefinitionIndex = 27875;

	class Vector3Int : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Vector3Int_TypeDefinitionIndex)->GetStaticField(0x1FD30, 2);
		}
		::System::Int32 x_; // 0x20
		::System::Int32 z_; // 0x24
		::System::Int32 y_; // 0x28

		::System::Void _ctor(::Proto::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Int*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::Vector3Int*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Vector3Int*&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Vector3Int*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Z()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_GET_Z_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Int*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Z(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::Vector3Int* CreateInstance()
		{
			return ((::Proto::Vector3Int*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::Vector3Int* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Int*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::Vector3Int*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Int*&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_GET_Y_OFFSET))(this);
		}

		::System::Void set_Y(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::Vector3Int* Clone()
		{
			return ((::Proto::Vector3Int*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT_GET_X_OFFSET))(this);
		}
	};
}
