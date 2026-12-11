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

#define PROTO_HABITATSPAWNCREATUREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6BD10)
#define PROTO_HABITATSPAWNCREATUREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F6B2F0)
#define PROTO_HABITATSPAWNCREATUREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F6BAB0)
#define PROTO_HABITATSPAWNCREATUREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F6B440)
#define PROTO_HABITATSPAWNCREATUREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6B900)
#define PROTO_HABITATSPAWNCREATUREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F6BA00)
#define PROTO_HABITATSPAWNCREATUREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F6B2E0)
#define PROTO_HABITATSPAWNCREATUREDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7F6BD20)
#define PROTO_HABITATSPAWNCREATUREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6B7E0)
#define PROTO_HABITATSPAWNCREATUREDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7F6B110)
#define PROTO_HABITATSPAWNCREATUREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F6BB50)
#define PROTO_HABITATSPAWNCREATUREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F6BBE0)
#define PROTO_HABITATSPAWNCREATUREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6B220)
#define PROTO_HABITATSPAWNCREATUREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F6B4D0)
#define PROTO_HABITATSPAWNCREATUREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6B9B0)
#define PROTO_HABITATSPAWNCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6B260)
#define PROTO_HABITATSPAWNCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6B630)
#define PROTO_HABITATSPAWNCREATUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6BBA0)
#define PROTO_HABITATSPAWNCREATUREDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7F6BD60)
#define PROTO_HABITATSPAWNCREATUREDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7F6BB90)
#define PROTO_HABITATSPAWNCREATUREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F6B120)
#define PROTO_HABITATSPAWNCREATUREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F6BD30)
#define PROTO_HABITATSPAWNCREATUREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F6B150)
#define PROTO_HABITATSPAWNCREATUREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F6B5E0)
#define PROTO_HABITATSPAWNCREATUREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6B240)

namespace Proto
{
	inline static constexpr unsigned int HabitatSpawnCreatureData_TypeDefinitionIndex = 39952;

	class HabitatSpawnCreatureData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HabitatSpawnCreatureData_TypeDefinitionIndex)->GetStaticField(0x1F250, 2);
		}
		::System::UInt32 configId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HabitatSpawnCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSpawnCreatureData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_GET_GUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HabitatSpawnCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSpawnCreatureData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::HabitatSpawnCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HabitatSpawnCreatureData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::HabitatSpawnCreatureData* Clone()
		{
			return ((::Proto::HabitatSpawnCreatureData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::HabitatSpawnCreatureData* CreateInstance()
		{
			return ((::Proto::HabitatSpawnCreatureData*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HabitatSpawnCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSpawnCreatureData*))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HabitatSpawnCreatureData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HabitatSpawnCreatureData*&))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::HabitatSpawnCreatureData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSpawnCreatureData*&))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
