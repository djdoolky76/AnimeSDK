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

#define PROTO_STELLARSEACLIENTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7092960)
#define PROTO_STELLARSEACLIENTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7092060)
#define PROTO_STELLARSEACLIENTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7092110)
#define PROTO_STELLARSEACLIENTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x70923B0)
#define PROTO_STELLARSEACLIENTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7092640)
#define PROTO_STELLARSEACLIENTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7092770)
#define PROTO_STELLARSEACLIENTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7092AA0)
#define PROTO_STELLARSEACLIENTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7092AF0)
#define PROTO_STELLARSEACLIENTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7092730)
#define PROTO_STELLARSEACLIENTDATA_GET_RAWBYTES_OFFSET UNITYSDK_OFFSET(0x7092C00)
#define PROTO_STELLARSEACLIENTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7092970)
#define PROTO_STELLARSEACLIENTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7092240)
#define PROTO_STELLARSEACLIENTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7092470)
#define PROTO_STELLARSEACLIENTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7092360)
#define PROTO_STELLARSEACLIENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7092850)
#define PROTO_STELLARSEACLIENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7092C10)
#define PROTO_STELLARSEACLIENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7092AB0)
#define PROTO_STELLARSEACLIENTDATA_SET_RAWBYTES_OFFSET UNITYSDK_OFFSET(0x7092270)
#define PROTO_STELLARSEACLIENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7092330)
#define PROTO_STELLARSEACLIENTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7092930)
#define PROTO_STELLARSEACLIENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7091F90)
#define PROTO_STELLARSEACLIENTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70925B0)
#define PROTO_STELLARSEACLIENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x70922C0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaClientData_TypeDefinitionIndex = 35672;

	class StellarSeaClientData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaClientData_TypeDefinitionIndex)->GetStaticField(0x1C3D8, 2);
		}
		::Google::Protobuf::ByteString* rawBytes_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaClientData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaClientData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::StellarSeaClientData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaClientData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaClientData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaClientData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StellarSeaClientData* Clone()
		{
			return ((::Proto::StellarSeaClientData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::StellarSeaClientData* CreateInstance()
		{
			return ((::Proto::StellarSeaClientData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_RawBytes(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_SET_RAWBYTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaClientData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaClientData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StellarSeaClientData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaClientData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaClientData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaClientData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::ByteString* get_RawBytes()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_GET_RAWBYTES_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACLIENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
