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

#define PROTO_TILECORNERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x648AFB0)
#define PROTO_TILECORNERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x648B820)
#define PROTO_TILECORNERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x648B920)
#define PROTO_TILECORNERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x648B9F0)
#define PROTO_TILECORNERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648B780)
#define PROTO_TILECORNERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x648B6B0)
#define PROTO_TILECORNERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x648B0F0)
#define PROTO_TILECORNERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648B450)
#define PROTO_TILECORNERDATA_GET_ELEVATION_OFFSET UNITYSDK_OFFSET(0x648B810)
#define PROTO_TILECORNERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x648B340)
#define PROTO_TILECORNERDATA_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x648B9E0)
#define PROTO_TILECORNERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x648B760)
#define PROTO_TILECORNERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x648AFC0)
#define PROTO_TILECORNERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x648B5A0)
#define PROTO_TILECORNERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648AF60)
#define PROTO_TILECORNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x648B2C0)
#define PROTO_TILECORNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x648B100)
#define PROTO_TILECORNERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648B9B0)
#define PROTO_TILECORNERDATA_SET_ELEVATION_OFFSET UNITYSDK_OFFSET(0x648B3A0)
#define PROTO_TILECORNERDATA_SET_TYPEID_OFFSET UNITYSDK_OFFSET(0x648B2B0)
#define PROTO_TILECORNERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x648B570)
#define PROTO_TILECORNERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x648B370)
#define PROTO_TILECORNERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x648B3B0)
#define PROTO_TILECORNERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x648AF40)
#define PROTO_TILECORNERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x648AEF0)

namespace Proto
{
	inline static constexpr unsigned int TileCornerData_TypeDefinitionIndex = 29696;

	class TileCornerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TileCornerData_TypeDefinitionIndex)->GetStaticField(0x14BB8, 2);
		}
		::System::UInt32 typeId_; // 0x20
		::System::UInt32 elevation_; // 0x24

		::System::Void _ctor(::Proto::TileCornerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileCornerData*))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TileCornerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TileCornerData*&))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TileCornerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TileCornerData*))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TypeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_SET_TYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Elevation(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_SET_ELEVATION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TileCornerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileCornerData*&))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::TileCornerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileCornerData*))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TileCornerData* CreateInstance()
		{
			return ((::Proto::TileCornerData*(*)())((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Elevation()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_GET_ELEVATION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TileCornerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileCornerData*))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TypeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_GET_TYPEID_OFFSET))(this);
		}

		::Proto::TileCornerData* Clone()
		{
			return ((::Proto::TileCornerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILECORNERDATA_CLONE_OFFSET))(this);
		}
	};
}
