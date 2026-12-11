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

#define PROTO_TRANSFORMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71DA840)
#define PROTO_TRANSFORMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71DB3F0)
#define PROTO_TRANSFORMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x71DAD20)
#define PROTO_TRANSFORMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x71DAC10)
#define PROTO_TRANSFORMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DA550)
#define PROTO_TRANSFORMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71DB1F0)
#define PROTO_TRANSFORMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x71DA9A0)
#define PROTO_TRANSFORMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DA780)
#define PROTO_TRANSFORMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71DACF0)
#define PROTO_TRANSFORMDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x71DB3E0)
#define PROTO_TRANSFORMDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x71DA960)
#define PROTO_TRANSFORMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71DB0C0)
#define PROTO_TRANSFORMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DA9B0)
#define PROTO_TRANSFORMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71DAC80)
#define PROTO_TRANSFORMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DA5E0)
#define PROTO_TRANSFORMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DAEF0)
#define PROTO_TRANSFORMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71DA660)
#define PROTO_TRANSFORMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DA970)
#define PROTO_TRANSFORMDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x71DB3D0)
#define PROTO_TRANSFORMDATA_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x71DA650)
#define PROTO_TRANSFORMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71DAEC0)
#define PROTO_TRANSFORMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x71DB470)
#define PROTO_TRANSFORMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x71DA8C0)
#define PROTO_TRANSFORMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71DA630)
#define PROTO_TRANSFORMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x71DA850)

namespace Proto
{
	inline static constexpr unsigned int TransformData_TypeDefinitionIndex = 36443;

	class TransformData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TransformData_TypeDefinitionIndex)->GetStaticField(0x1BE70, 2);
		}
		::Proto::Vector* rotation_; // 0x20
		::Proto::Vector* position_; // 0x28

		::System::Void _ctor(::Proto::TransformData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformData*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA__CTOR_1_OFFSET))(this);
		}

		static ::Proto::TransformData* CreateInstance()
		{
			return ((::Proto::TransformData*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Rotation(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Vector* get_Rotation()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_GET_ROTATION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TransformData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TransformData*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::TransformData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformData*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TransformData* Clone()
		{
			return ((::Proto::TransformData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TransformData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformData*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TransformData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TransformData*&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TransformData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransformData*&))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_GET_POSITION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
