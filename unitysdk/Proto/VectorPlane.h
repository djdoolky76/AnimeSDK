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

#define PROTO_VECTORPLANE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x817EF20)
#define PROTO_VECTORPLANE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x817F790)
#define PROTO_VECTORPLANE_CLEAR_OFFSET UNITYSDK_OFFSET(0x817F700)
#define PROTO_VECTORPLANE_CLONE_OFFSET UNITYSDK_OFFSET(0x817F080)
#define PROTO_VECTORPLANE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x817F440)
#define PROTO_VECTORPLANE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x817F820)
#define PROTO_VECTORPLANE_EQUALS_OFFSET UNITYSDK_OFFSET(0x817F810)
#define PROTO_VECTORPLANE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x817F550)
#define PROTO_VECTORPLANE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x817F7E0)
#define PROTO_VECTORPLANE_GET_X_OFFSET UNITYSDK_OFFSET(0x817EF30)
#define PROTO_VECTORPLANE_GET_Y_OFFSET UNITYSDK_OFFSET(0x817F7D0)
#define PROTO_VECTORPLANE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x817F8D0)
#define PROTO_VECTORPLANE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x817EF40)
#define PROTO_VECTORPLANE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x817F0F0)
#define PROTO_VECTORPLANE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x817F4D0)
#define PROTO_VECTORPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x817F640)
#define PROTO_VECTORPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x817F200)
#define PROTO_VECTORPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x817F520)
#define PROTO_VECTORPLANE_SET_X_OFFSET UNITYSDK_OFFSET(0x817F7C0)
#define PROTO_VECTORPLANE_SET_Y_OFFSET UNITYSDK_OFFSET(0x817F6C0)
#define PROTO_VECTORPLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x817F610)
#define PROTO_VECTORPLANE_WRITETO_OFFSET UNITYSDK_OFFSET(0x817F6D0)
#define PROTO_VECTORPLANE__CCTOR_OFFSET UNITYSDK_OFFSET(0x817EFE0)
#define PROTO_VECTORPLANE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x817EFC0)
#define PROTO_VECTORPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0x817EF70)

namespace Proto
{
	inline static constexpr unsigned int VectorPlane_TypeDefinitionIndex = 27972;

	class VectorPlane : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VectorPlane_TypeDefinitionIndex)->GetStaticField(0x1FD38, 2);
		}
		::System::Single y_; // 0x20
		::System::Single x_; // 0x24

		::System::Void _ctor(::Proto::VectorPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VectorPlane*))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_GET_X_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::VectorPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VectorPlane*))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::VectorPlane* Clone()
		{
			return ((::Proto::VectorPlane*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::VectorPlane* CreateInstance()
		{
			return ((::Proto::VectorPlane*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Y(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_X(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_GET_Y_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::VectorPlane*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VectorPlane*&))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::VectorPlane* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VectorPlane*))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::VectorPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VectorPlane*))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::VectorPlane*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VectorPlane*&))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTORPLANE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
