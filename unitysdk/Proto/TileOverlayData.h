#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class OverlayData; }
namespace Proto { class TileIndex; }
namespace System { class String; }

#define PROTO_TILEOVERLAYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x733DD20)
#define PROTO_TILEOVERLAYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x733DD30)
#define PROTO_TILEOVERLAYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x733E040)
#define PROTO_TILEOVERLAYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x733E800)
#define PROTO_TILEOVERLAYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x733E750)
#define PROTO_TILEOVERLAYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x733DF10)
#define PROTO_TILEOVERLAYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x733EB70)
#define PROTO_TILEOVERLAYDATA_GET_DATA_OFFSET UNITYSDK_OFFSET(0x733E350)
#define PROTO_TILEOVERLAYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x733E3A0)
#define PROTO_TILEOVERLAYDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x733DD10)
#define PROTO_TILEOVERLAYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x733EB30)
#define PROTO_TILEOVERLAYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x733E4C0)
#define PROTO_TILEOVERLAYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x733DAF0)
#define PROTO_TILEOVERLAYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x733E9A0)
#define PROTO_TILEOVERLAYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x733E6C0)
#define PROTO_TILEOVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x733DC10)
#define PROTO_TILEOVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x733E200)
#define PROTO_TILEOVERLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x733E360)
#define PROTO_TILEOVERLAYDATA_SET_DATA_OFFSET UNITYSDK_OFFSET(0x733DAE0)
#define PROTO_TILEOVERLAYDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x733E710)
#define PROTO_TILEOVERLAYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x733E720)
#define PROTO_TILEOVERLAYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x733E320)
#define PROTO_TILEOVERLAYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x733E5F0)
#define PROTO_TILEOVERLAYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x733DEF0)
#define PROTO_TILEOVERLAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x733DDB0)

namespace Proto
{
	inline static constexpr unsigned int TileOverlayData_TypeDefinitionIndex = 27211;

	class TileOverlayData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TileOverlayData_TypeDefinitionIndex)->GetStaticField(0x17248, 2);
		}
		::Proto::OverlayData* data_; // 0x20
		::Proto::TileIndex* index_; // 0x28

		::System::Void _ctor(::Proto::TileOverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileOverlayData*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::OverlayData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OverlayData*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::TileOverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileOverlayData*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TileIndex* get_Index()
		{
			return ((::Proto::TileIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_GET_INDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TileOverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileOverlayData*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::OverlayData* get_Data()
		{
			return ((::Proto::OverlayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_GET_DATA_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TileOverlayData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TileOverlayData*&))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Index(::Proto::TileIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileIndex*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TileOverlayData* CreateInstance()
		{
			return ((::Proto::TileOverlayData*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::TileOverlayData* Clone()
		{
			return ((::Proto::TileOverlayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TileOverlayData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TileOverlayData*))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TileOverlayData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileOverlayData*&))((::PBYTE)hIl2Cpp + PROTO_TILEOVERLAYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
