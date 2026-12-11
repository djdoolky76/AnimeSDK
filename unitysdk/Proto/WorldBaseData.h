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

#define PROTO_WORLDBASEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x709DD00)
#define PROTO_WORLDBASEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x709D770)
#define PROTO_WORLDBASEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x709DEC0)
#define PROTO_WORLDBASEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x709E090)
#define PROTO_WORLDBASEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x709DD20)
#define PROTO_WORLDBASEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x709DE00)
#define PROTO_WORLDBASEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x709E320)
#define PROTO_WORLDBASEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x709DA10)
#define PROTO_WORLDBASEDATA_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x709DD10)
#define PROTO_WORLDBASEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x709D9B0)
#define PROTO_WORLDBASEDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x709E310)
#define PROTO_WORLDBASEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x709DF60)
#define PROTO_WORLDBASEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x709DB20)
#define PROTO_WORLDBASEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x709E180)
#define PROTO_WORLDBASEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x709DDA0)
#define PROTO_WORLDBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x709D8A0)
#define PROTO_WORLDBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x709DB60)
#define PROTO_WORLDBASEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x709D9E0)
#define PROTO_WORLDBASEDATA_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x709D960)
#define PROTO_WORLDBASEDATA_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x709D890)
#define PROTO_WORLDBASEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x709E2E0)
#define PROTO_WORLDBASEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x709E3D0)
#define PROTO_WORLDBASEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x709E330)
#define PROTO_WORLDBASEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x709E280)
#define PROTO_WORLDBASEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x709DDE0)

namespace Proto
{
	inline static constexpr unsigned int WorldBaseData_TypeDefinitionIndex = 35689;

	class WorldBaseData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldBaseData_TypeDefinitionIndex)->GetStaticField(0x1C860, 2);
		}
		::System::String* mainlandName_; // 0x20
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBaseData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MainlandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::WorldBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBaseData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_MainlandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_GET_MAINLANDNAME_OFFSET))(this);
		}

		static ::Proto::WorldBaseData* CreateInstance()
		{
			return ((::Proto::WorldBaseData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBaseData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WorldBaseData* Clone()
		{
			return ((::Proto::WorldBaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_GET_WORLDID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldBaseData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldBaseData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBaseData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldBaseData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldBaseData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDBASEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
