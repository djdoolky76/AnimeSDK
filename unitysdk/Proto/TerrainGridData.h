#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TERRAINGRIDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6D460)
#define PROTO_TERRAINGRIDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F6D710)
#define PROTO_TERRAINGRIDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F6CEC0)
#define PROTO_TERRAINGRIDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F6DA90)
#define PROTO_TERRAINGRIDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6D470)
#define PROTO_TERRAINGRIDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F6CDE0)
#define PROTO_TERRAINGRIDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F6D420)
#define PROTO_TERRAINGRIDDATA_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7F6DB60)
#define PROTO_TERRAINGRIDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6D560)
#define PROTO_TERRAINGRIDDATA_GET_ISZIP_OFFSET UNITYSDK_OFFSET(0x7F6CDD0)
#define PROTO_TERRAINGRIDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F6D350)
#define PROTO_TERRAINGRIDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F6D960)
#define PROTO_TERRAINGRIDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6D3E0)
#define PROTO_TERRAINGRIDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F6D810)
#define PROTO_TERRAINGRIDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6D390)
#define PROTO_TERRAINGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6CFF0)
#define PROTO_TERRAINGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6D1A0)
#define PROTO_TERRAINGRIDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6D7D0)
#define PROTO_TERRAINGRIDDATA_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7F6D0E0)
#define PROTO_TERRAINGRIDDATA_SET_ISZIP_OFFSET UNITYSDK_OFFSET(0x7F6D310)
#define PROTO_TERRAINGRIDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F6D320)
#define PROTO_TERRAINGRIDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F6D430)
#define PROTO_TERRAINGRIDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F6CD00)
#define PROTO_TERRAINGRIDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F6D670)
#define PROTO_TERRAINGRIDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6D130)

namespace Proto
{
	inline static constexpr unsigned int TerrainGridData_TypeDefinitionIndex = 39958;

	class TerrainGridData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TerrainGridData_TypeDefinitionIndex)->GetStaticField(0x1DBF0, 2);
		}
		::Google::Protobuf::ByteString* data_; // 0x20
		::System::Boolean isZip_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TerrainGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainGridData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsZip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_GET_ISZIP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TerrainGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainGridData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsZip(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_SET_ISZIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TerrainGridData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TerrainGridData*&))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::TerrainGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainGridData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TerrainGridData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TerrainGridData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TerrainGridData* CreateInstance()
		{
			return ((::Proto::TerrainGridData*(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Data(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TerrainGridData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainGridData*&))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TerrainGridData* Clone()
		{
			return ((::Proto::TerrainGridData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_Data()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINGRIDDATA_GET_DATA_OFFSET))(this);
		}
	};
}
