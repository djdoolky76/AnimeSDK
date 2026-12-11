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

#define PROTO_VECTOR3UINT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x714C1B0)
#define PROTO_VECTOR3UINT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x714BF20)
#define PROTO_VECTOR3UINT_CLEAR_OFFSET UNITYSDK_OFFSET(0x714C700)
#define PROTO_VECTOR3UINT_CLONE_OFFSET UNITYSDK_OFFSET(0x714C640)
#define PROTO_VECTOR3UINT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x714C890)
#define PROTO_VECTOR3UINT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x714C2E0)
#define PROTO_VECTOR3UINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x714C920)
#define PROTO_VECTOR3UINT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x714C0F0)
#define PROTO_VECTOR3UINT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x714C930)
#define PROTO_VECTOR3UINT_GET_X_OFFSET UNITYSDK_OFFSET(0x714C880)
#define PROTO_VECTOR3UINT_GET_Y_OFFSET UNITYSDK_OFFSET(0x714BE70)
#define PROTO_VECTOR3UINT_GET_Z_OFFSET UNITYSDK_OFFSET(0x714CB30)
#define PROTO_VECTOR3UINT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x714CA00)
#define PROTO_VECTOR3UINT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x714C0B0)
#define PROTO_VECTOR3UINT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x714C1C0)
#define PROTO_VECTOR3UINT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x714C830)
#define PROTO_VECTOR3UINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x714BE80)
#define PROTO_VECTOR3UINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x714C3D0)
#define PROTO_VECTOR3UINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x714C3A0)
#define PROTO_VECTOR3UINT_SET_X_OFFSET UNITYSDK_OFFSET(0x714C0E0)
#define PROTO_VECTOR3UINT_SET_Y_OFFSET UNITYSDK_OFFSET(0x714C7F0)
#define PROTO_VECTOR3UINT_SET_Z_OFFSET UNITYSDK_OFFSET(0x714BE60)
#define PROTO_VECTOR3UINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x714C7C0)
#define PROTO_VECTOR3UINT_WRITETO_OFFSET UNITYSDK_OFFSET(0x714C800)
#define PROTO_VECTOR3UINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x714C960)
#define PROTO_VECTOR3UINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x714C6B0)
#define PROTO_VECTOR3UINT__CTOR_OFFSET UNITYSDK_OFFSET(0x714C7A0)

namespace Proto
{
	inline static constexpr unsigned int Vector3Uint_TypeDefinitionIndex = 36063;

	class Vector3Uint : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Vector3Uint_TypeDefinitionIndex)->GetStaticField(0x1CC88, 2);
		}
		::System::UInt32 y_; // 0x20
		::System::UInt32 x_; // 0x24
		::System::UInt32 z_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Vector3Uint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Uint*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT__CCTOR_OFFSET))();
		}

		::System::Void set_Z(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Y()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_GET_Y_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::Vector3Uint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Uint*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_X(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::Vector3Uint*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Uint*&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Vector3Uint* Clone()
		{
			return ((::Proto::Vector3Uint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Y(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::Vector3Uint*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Vector3Uint*&))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_X()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_GET_X_OFFSET))(this);
		}

		static ::Proto::Vector3Uint* CreateInstance()
		{
			return ((::Proto::Vector3Uint*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::Vector3Uint* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Vector3Uint*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::Vector3Uint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Uint*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Z()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3UINT_GET_Z_OFFSET))(this);
		}
	};
}
