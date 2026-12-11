#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_IDLOCATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68C2240)
#define PROTO_IDLOCATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68C2D20)
#define PROTO_IDLOCATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68C2370)
#define PROTO_IDLOCATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x68C2F10)
#define PROTO_IDLOCATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C2FD0)
#define PROTO_IDLOCATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68C2BA0)
#define PROTO_IDLOCATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68C2350)
#define PROTO_IDLOCATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C2290)
#define PROTO_IDLOCATIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x68C2530)
#define PROTO_IDLOCATIONDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x68C3060)
#define PROTO_IDLOCATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68C2250)
#define PROTO_IDLOCATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68C2DE0)
#define PROTO_IDLOCATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C25F0)
#define PROTO_IDLOCATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68C29B0)
#define PROTO_IDLOCATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C2480)
#define PROTO_IDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C2700)
#define PROTO_IDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68C2840)
#define PROTO_IDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C26D0)
#define PROTO_IDLOCATIONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x68C2360)
#define PROTO_IDLOCATIONDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x68C2280)
#define PROTO_IDLOCATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68C2500)
#define PROTO_IDLOCATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68C24D0)
#define PROTO_IDLOCATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x68C21A0)
#define PROTO_IDLOCATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68C25D0)
#define PROTO_IDLOCATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x68C2540)

namespace Proto
{
	inline static constexpr unsigned int IdLocationData_TypeDefinitionIndex = 31988;

	class IdLocationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(IdLocationData_TypeDefinitionIndex)->GetStaticField(0x160D0, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::System::UInt32 id_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::IdLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdLocationData*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::IdLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::IdLocationData*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::IdLocationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::IdLocationData*&))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::IdLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdLocationData*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::IdLocationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdLocationData*&))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::IdLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IdLocationData*))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::IdLocationData* Clone()
		{
			return ((::Proto::IdLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::IdLocationData* CreateInstance()
		{
			return ((::Proto::IdLocationData*(*)())((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IDLOCATIONDATA_GET_LOCATION_OFFSET))(this);
		}
	};
}
