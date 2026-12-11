#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CreatureTankCreatureData; }
namespace System { class String; }

#define PROTO_CREATURETANKINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BEF4B0)
#define PROTO_CREATURETANKINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BEF9C0)
#define PROTO_CREATURETANKINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BEF680)
#define PROTO_CREATURETANKINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6BEFD30)
#define PROTO_CREATURETANKINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BEFB50)
#define PROTO_CREATURETANKINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BEFE10)
#define PROTO_CREATURETANKINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BEFC30)
#define PROTO_CREATURETANKINFO_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BEF380)
#define PROTO_CREATURETANKINFO_GET_CREATUREDATA_OFFSET UNITYSDK_OFFSET(0x6BEF9B0)
#define PROTO_CREATURETANKINFO_GET_CREATURETANKENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6BF0010)
#define PROTO_CREATURETANKINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BEF8F0)
#define PROTO_CREATURETANKINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF0020)
#define PROTO_CREATURETANKINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BEFC40)
#define PROTO_CREATURETANKINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BEF7C0)
#define PROTO_CREATURETANKINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BEFDA0)
#define PROTO_CREATURETANKINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BEFBE0)
#define PROTO_CREATURETANKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BEF5A0)
#define PROTO_CREATURETANKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF0050)
#define PROTO_CREATURETANKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BEFD00)
#define PROTO_CREATURETANKINFO_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BF0290)
#define PROTO_CREATURETANKINFO_SET_CREATUREDATA_OFFSET UNITYSDK_OFFSET(0x6BF0000)
#define PROTO_CREATURETANKINFO_SET_CREATURETANKENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6BEF4C0)
#define PROTO_CREATURETANKINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BEF390)
#define PROTO_CREATURETANKINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BEF480)
#define PROTO_CREATURETANKINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BEF3E0)
#define PROTO_CREATURETANKINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BEF4D0)
#define PROTO_CREATURETANKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6BEF3C0)

namespace Proto
{
	inline static constexpr unsigned int CreatureTankInfo_TypeDefinitionIndex = 33658;

	class CreatureTankInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankInfo_TypeDefinitionIndex)->GetStaticField(0x1A0C0, 2);
		}
		::Proto::CreatureTankCreatureData* creatureData_; // 0x20
		::System::UInt32 configId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 creatureTankEntityGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CreatureTankInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankInfo*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_GET_CONFIGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CreatureTankEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_SET_CREATURETANKENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CreatureTankCreatureData* get_CreatureData()
		{
			return ((::Proto::CreatureTankCreatureData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_GET_CREATUREDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CreatureTankInfo* CreateInstance()
		{
			return ((::Proto::CreatureTankInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CreatureTankInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreatureTankInfo*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CreatureTankInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankInfo*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CreatureTankInfo* Clone()
		{
			return ((::Proto::CreatureTankInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CreatureTankInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankInfo*&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CreatureData(::Proto::CreatureTankCreatureData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_SET_CREATUREDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CreatureTankInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankInfo*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_CreatureTankEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_GET_CREATURETANKENTITYGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CreatureTankInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreatureTankInfo*&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKINFO_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
