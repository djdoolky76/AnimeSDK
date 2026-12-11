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

#define PROTO_ECOGLOBEDISPLAYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F9D890)
#define PROTO_ECOGLOBEDISPLAYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F9D9E0)
#define PROTO_ECOGLOBEDISPLAYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F9DAF0)
#define PROTO_ECOGLOBEDISPLAYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F9D420)
#define PROTO_ECOGLOBEDISPLAYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9DD80)
#define PROTO_ECOGLOBEDISPLAYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F9D920)
#define PROTO_ECOGLOBEDISPLAYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F9DAE0)
#define PROTO_ECOGLOBEDISPLAYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7F9D410)
#define PROTO_ECOGLOBEDISPLAYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9DC20)
#define PROTO_ECOGLOBEDISPLAYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F9DE20)
#define PROTO_ECOGLOBEDISPLAYDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7F9DD40)
#define PROTO_ECOGLOBEDISPLAYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F9DC00)
#define PROTO_ECOGLOBEDISPLAYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9D2C0)
#define PROTO_ECOGLOBEDISPLAYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F9D500)
#define PROTO_ECOGLOBEDISPLAYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9D8A0)
#define PROTO_ECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9DB80)
#define PROTO_ECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F9D640)
#define PROTO_ECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9DDF0)
#define PROTO_ECOGLOBEDISPLAYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7F9D910)
#define PROTO_ECOGLOBEDISPLAYDATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x7F9D9D0)
#define PROTO_ECOGLOBEDISPLAYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F9D8E0)
#define PROTO_ECOGLOBEDISPLAYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F9DD50)
#define PROTO_ECOGLOBEDISPLAYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F9D7F0)
#define PROTO_ECOGLOBEDISPLAYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F9D5F0)
#define PROTO_ECOGLOBEDISPLAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F9D3F0)

namespace Proto
{
	inline static constexpr unsigned int EcoglobeDisplayData_TypeDefinitionIndex = 40069;

	class EcoglobeDisplayData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EcoglobeDisplayData_TypeDefinitionIndex)->GetStaticField(0x1E310, 2);
		}
		::System::UInt32 slotId_; // 0x20
		::System::UInt32 configId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::Proto::EcoglobeDisplayData* Clone()
		{
			return ((::Proto::EcoglobeDisplayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EcoglobeDisplayData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EcoglobeDisplayData*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::EcoglobeDisplayData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayData*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::EcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EcoglobeDisplayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_GET_SLOTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EcoglobeDisplayData* CreateInstance()
		{
			return ((::Proto::EcoglobeDisplayData*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDISPLAYDATA_GET_PARSER_OFFSET))();
		}
	};
}
