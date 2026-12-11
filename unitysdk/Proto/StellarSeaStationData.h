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

#define PROTO_STELLARSEASTATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7268400)
#define PROTO_STELLARSEASTATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7268860)
#define PROTO_STELLARSEASTATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x72684E0)
#define PROTO_STELLARSEASTATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7267E10)
#define PROTO_STELLARSEASTATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72682D0)
#define PROTO_STELLARSEASTATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7268430)
#define PROTO_STELLARSEASTATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x72688F0)
#define PROTO_STELLARSEASTATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72681B0)
#define PROTO_STELLARSEASTATIONDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7268580)
#define PROTO_STELLARSEASTATIONDATA_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0x7268850)
#define PROTO_STELLARSEASTATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7268900)
#define PROTO_STELLARSEASTATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72685A0)
#define PROTO_STELLARSEASTATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7268410)
#define PROTO_STELLARSEASTATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7267EA0)
#define PROTO_STELLARSEASTATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7268380)
#define PROTO_STELLARSEASTATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72687D0)
#define PROTO_STELLARSEASTATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7268000)
#define PROTO_STELLARSEASTATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7268170)
#define PROTO_STELLARSEASTATIONDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7268590)
#define PROTO_STELLARSEASTATIONDATA_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0x7268570)
#define PROTO_STELLARSEASTATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72686D0)
#define PROTO_STELLARSEASTATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72683D0)
#define PROTO_STELLARSEASTATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7268700)
#define PROTO_STELLARSEASTATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7267FB0)
#define PROTO_STELLARSEASTATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7267DF0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStationData_TypeDefinitionIndex = 36759;

	class StellarSeaStationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStationData_TypeDefinitionIndex)->GetStaticField(0x14B30, 2);
		}
		::System::Boolean isUnlocked_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 layerId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaStationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA__CCTOR_OFFSET))();
		}

		::Proto::StellarSeaStationData* Clone()
		{
			return ((::Proto::StellarSeaStationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::StellarSeaStationData* CreateInstance()
		{
			return ((::Proto::StellarSeaStationData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaStationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_SET_LAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaStationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStationData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_LayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_GET_LAYERID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaStationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATA_GET_PARSER_OFFSET))();
		}
	};
}
