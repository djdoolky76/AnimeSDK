#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Vector; }
namespace System { class String; }

#define PROTO_POS3D_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x704A650)
#define PROTO_POS3D_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x704AB40)
#define PROTO_POS3D_CLEAR_OFFSET UNITYSDK_OFFSET(0x704A470)
#define PROTO_POS3D_CLONE_OFFSET UNITYSDK_OFFSET(0x704A830)
#define PROTO_POS3D_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x704ABC0)
#define PROTO_POS3D_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x704A290)
#define PROTO_POS3D_EQUALS_OFFSET UNITYSDK_OFFSET(0x704A610)
#define PROTO_POS3D_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x704A170)
#define PROTO_POS3D_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x704AB00)
#define PROTO_POS3D_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x704A280)
#define PROTO_POS3D_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x704A660)
#define PROTO_POS3D_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x704AC60)
#define PROTO_POS3D_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x704A700)
#define PROTO_POS3D_ONCLONE_OFFSET UNITYSDK_OFFSET(0x704A8A0)
#define PROTO_POS3D_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x704A230)
#define PROTO_POS3D_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x704AEF0)
#define PROTO_POS3D_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x704A9E0)
#define PROTO_POS3D_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x704AEC0)
#define PROTO_POS3D_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x704AB30)
#define PROTO_POS3D_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x704AC50)
#define PROTO_POS3D_TOSTRING_OFFSET UNITYSDK_OFFSET(0x704A9B0)
#define PROTO_POS3D_WRITETO_OFFSET UNITYSDK_OFFSET(0x704A620)
#define PROTO_POS3D__CCTOR_OFFSET UNITYSDK_OFFSET(0x704A910)
#define PROTO_POS3D__CTOR_1_OFFSET UNITYSDK_OFFSET(0x704A6E0)
#define PROTO_POS3D__CTOR_OFFSET UNITYSDK_OFFSET(0x704A670)

namespace Proto
{
	inline static constexpr unsigned int Pos3D_TypeDefinitionIndex = 35507;

	class Pos3D : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Pos3D_TypeDefinitionIndex)->GetStaticField(0x1C3C0, 2);
		}
		::Proto::Vector* rotation_; // 0x20
		::Proto::Vector* position_; // 0x28

		::System::Void _ctor(::Proto::Pos3D* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos3D*))((::PBYTE)hIl2Cpp + PROTO_POS3D__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POS3D__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_POS3D_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::Pos3D*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Pos3D*&))((::PBYTE)hIl2Cpp + PROTO_POS3D_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D_GET_POSITION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Pos3D* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos3D*))((::PBYTE)hIl2Cpp + PROTO_POS3D_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::Pos3D* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Pos3D*))((::PBYTE)hIl2Cpp + PROTO_POS3D_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POS3D_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Vector* get_Rotation()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D_GET_ROTATION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_POS3D_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::Pos3D* Clone()
		{
			return ((::Proto::Pos3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Pos3D*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos3D*&))((::PBYTE)hIl2Cpp + PROTO_POS3D_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_POS3D_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_POS3D_GET_PARSER_OFFSET))();
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_POS3D_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POS3D_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::Pos3D* CreateInstance()
		{
			return ((::Proto::Pos3D*(*)())((::PBYTE)hIl2Cpp + PROTO_POS3D_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Rotation(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_POS3D_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::Pos3D* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos3D*))((::PBYTE)hIl2Cpp + PROTO_POS3D_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POS3D_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_POS3D_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
