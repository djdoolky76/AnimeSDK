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

#define PROTO_DELWORLDOCCUPYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68AD830)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68ADE90)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68AD840)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x68ADBB0)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68ADD60)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68AD750)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68ADFF0)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68ADC40)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_GET_OCCUPYDATAID_OFFSET UNITYSDK_OFFSET(0x68AD9F0)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68AD8E0)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x68AD800)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68AE020)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68AE000)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68AD640)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68AD950)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68ADE10)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68ADA00)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68AE150)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_SET_OCCUPYDATAID_OFFSET UNITYSDK_OFFSET(0x68ADFE0)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x68AD590)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68AD920)
#define PROTO_DELWORLDOCCUPYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68AE190)
#define PROTO_DELWORLDOCCUPYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68AD5A0)
#define PROTO_DELWORLDOCCUPYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68AD9A0)
#define PROTO_DELWORLDOCCUPYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x68AD810)

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyDataNotify_TypeDefinitionIndex = 31946;

	class DelWorldOccupyDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelWorldOccupyDataNotify_TypeDefinitionIndex)->GetStaticField(0x18188, 2);
		}
		::System::UInt64 worldId_; // 0x20
		::System::UInt32 occupyDataId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DelWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::DelWorldOccupyDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DelWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DelWorldOccupyDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelWorldOccupyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_OccupyDataId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_GET_OCCUPYDATAID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DelWorldOccupyDataNotify* Clone()
		{
			return ((::Proto::DelWorldOccupyDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::DelWorldOccupyDataNotify* CreateInstance()
		{
			return ((::Proto::DelWorldOccupyDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OccupyDataId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_SET_OCCUPYDATAID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DelWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::DelWorldOccupyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
