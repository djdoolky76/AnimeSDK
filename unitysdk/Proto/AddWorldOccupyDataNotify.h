#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldOccupyData; }
namespace System { class String; }

#define PROTO_ADDWORLDOCCUPYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80AB120)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80AB7A0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80AB360)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80ABC00)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80ABCE0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80AB1E0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AB9F0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80AAFD0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x80AAFC0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80AB9B0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x80AB9A0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80ABD90)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80AB720)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80ABA10)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80AB470)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80AB4F0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80AB5B0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80AB8B0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_SET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x80AB1D0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x80ABA00)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80AB4C0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x80AB0F0)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x80AB130)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80AB980)
#define PROTO_ADDWORLDOCCUPYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80AB8F0)

namespace Proto
{
	inline static constexpr unsigned int AddWorldOccupyDataNotify_TypeDefinitionIndex = 40632;

	class AddWorldOccupyDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddWorldOccupyDataNotify_TypeDefinitionIndex)->GetStaticField(0x1E598, 2);
		}
		::Proto::WorldOccupyData* occupyData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AddWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::WorldOccupyData* get_OccupyData()
		{
			return ((::Proto::WorldOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_OCCUPYDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OccupyData(::Proto::WorldOccupyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyData*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_SET_OCCUPYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AddWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AddWorldOccupyDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddWorldOccupyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::AddWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_WORLDID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AddWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AddWorldOccupyDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddWorldOccupyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AddWorldOccupyDataNotify* Clone()
		{
			return ((::Proto::AddWorldOccupyDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::AddWorldOccupyDataNotify* CreateInstance()
		{
			return ((::Proto::AddWorldOccupyDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
