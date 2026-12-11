#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldPreOccupyData; }
namespace System { class String; }

#define PROTO_WORLDPREOCCUPYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6575950)
#define PROTO_WORLDPREOCCUPYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6575770)
#define PROTO_WORLDPREOCCUPYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65759B0)
#define PROTO_WORLDPREOCCUPYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6576200)
#define PROTO_WORLDPREOCCUPYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6575C10)
#define PROTO_WORLDPREOCCUPYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6575FB0)
#define PROTO_WORLDPREOCCUPYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6575C00)
#define PROTO_WORLDPREOCCUPYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65754D0)
#define PROTO_WORLDPREOCCUPYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6575ED0)
#define PROTO_WORLDPREOCCUPYNOTIFY_GET_PREOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x6576150)
#define PROTO_WORLDPREOCCUPYNOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6575EC0)
#define PROTO_WORLDPREOCCUPYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6575CC0)
#define PROTO_WORLDPREOCCUPYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6575640)
#define PROTO_WORLDPREOCCUPYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6575F40)
#define PROTO_WORLDPREOCCUPYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6575960)
#define PROTO_WORLDPREOCCUPYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6575AF0)
#define PROTO_WORLDPREOCCUPYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6575D50)
#define PROTO_WORLDPREOCCUPYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65755F0)
#define PROTO_WORLDPREOCCUPYNOTIFY_SET_PREOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x6575630)
#define PROTO_WORLDPREOCCUPYNOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x65761F0)
#define PROTO_WORLDPREOCCUPYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6575BB0)
#define PROTO_WORLDPREOCCUPYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6575F10)
#define PROTO_WORLDPREOCCUPYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6575880)
#define PROTO_WORLDPREOCCUPYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6576160)
#define PROTO_WORLDPREOCCUPYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6575BE0)

namespace Proto
{
	inline static constexpr unsigned int WorldPreOccupyNotify_TypeDefinitionIndex = 30290;

	class WorldPreOccupyNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldPreOccupyNotify_TypeDefinitionIndex)->GetStaticField(0x15858, 2);
		}
		::Proto::WorldPreOccupyData* preOccupyData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldPreOccupyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PreOccupyData(::Proto::WorldPreOccupyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_SET_PREOCCUPYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldPreOccupyNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldPreOccupyNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldPreOccupyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldPreOccupyNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldPreOccupyNotify* CreateInstance()
		{
			return ((::Proto::WorldPreOccupyNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::WorldPreOccupyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_GET_WORLDID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldPreOccupyNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WorldPreOccupyData* get_PreOccupyData()
		{
			return ((::Proto::WorldPreOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_GET_PREOCCUPYDATA_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldPreOccupyNotify* Clone()
		{
			return ((::Proto::WorldPreOccupyNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldPreOccupyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
