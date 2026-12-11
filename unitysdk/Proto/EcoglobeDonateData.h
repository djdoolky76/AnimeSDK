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

#define PROTO_ECOGLOBEDONATEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67EE830)
#define PROTO_ECOGLOBEDONATEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67EEFE0)
#define PROTO_ECOGLOBEDONATEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x67EE5A0)
#define PROTO_ECOGLOBEDONATEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x67EEB00)
#define PROTO_ECOGLOBEDONATEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67EE6E0)
#define PROTO_ECOGLOBEDONATEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67EE4F0)
#define PROTO_ECOGLOBEDONATEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x67EEBE0)
#define PROTO_ECOGLOBEDONATEDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x67EEF40)
#define PROTO_ECOGLOBEDONATEDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x67EED00)
#define PROTO_ECOGLOBEDONATEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67EEBF0)
#define PROTO_ECOGLOBEDONATEDATA_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x67EEFD0)
#define PROTO_ECOGLOBEDONATEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67EEAB0)
#define PROTO_ECOGLOBEDONATEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67EEFA0)
#define PROTO_ECOGLOBEDONATEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67EED10)
#define PROTO_ECOGLOBEDONATEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67EE3E0)
#define PROTO_ECOGLOBEDONATEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67EE790)
#define PROTO_ECOGLOBEDONATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67EE640)
#define PROTO_ECOGLOBEDONATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67EE840)
#define PROTO_ECOGLOBEDONATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67EEF60)
#define PROTO_ECOGLOBEDONATEDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x67EEF50)
#define PROTO_ECOGLOBEDONATEDATA_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x67EEAF0)
#define PROTO_ECOGLOBEDONATEDATA_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x67EE630)
#define PROTO_ECOGLOBEDONATEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67EEE40)
#define PROTO_ECOGLOBEDONATEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x67EE800)
#define PROTO_ECOGLOBEDONATEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x67EEE70)
#define PROTO_ECOGLOBEDONATEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67EEB90)
#define PROTO_ECOGLOBEDONATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x67EE7E0)

namespace Proto
{
	inline static constexpr unsigned int EcoglobeDonateData_TypeDefinitionIndex = 26622;

	class EcoglobeDonateData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EcoglobeDonateData_TypeDefinitionIndex)->GetStaticField(0x16FB8, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 configId_; // 0x24
		::System::UInt64 itemGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EcoglobeDonateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EcoglobeDonateData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateData*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::EcoglobeDonateData* CreateInstance()
		{
			return ((::Proto::EcoglobeDonateData*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EcoglobeDonateData* Clone()
		{
			return ((::Proto::EcoglobeDonateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EcoglobeDonateData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EcoglobeDonateData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_GET_COUNT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EcoglobeDonateData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EcoglobeDonateData*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EcoglobeDonateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::EcoglobeDonateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateData*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
