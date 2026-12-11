#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TrainGameCustomData; }
namespace System { class String; }

#define PROTO_TRAINGAMECUSTOMDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6735670)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6735720)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6734F40)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6735680)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67353D0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67350F0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6735990)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x67353C0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6735830)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6735A90)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6735C00)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6735AA0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67355A0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6735080)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6735480)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67359A0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6734DD0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6735950)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x6735A80)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x6735710)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6735BD0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6735640)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67354D0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67353A0)
#define PROTO_TRAINGAMECUSTOMDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67352D0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameCustomDataNotify_TypeDefinitionIndex = 31335;

	class TrainGameCustomDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameCustomDataNotify_TypeDefinitionIndex)->GetStaticField(0x16920, 2);
		}
		::Proto::TrainGameCustomData* customData_; // 0x20
		::System::UInt64 leaderGuid_; // 0x28

		::System::Void _ctor(::Proto::TrainGameCustomDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TrainGameCustomDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TrainGameCustomData* get_CustomData()
		{
			return ((::Proto::TrainGameCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_CUSTOMDATA_OFFSET))(this);
		}

		static ::Proto::TrainGameCustomDataNotify* CreateInstance()
		{
			return ((::Proto::TrainGameCustomDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TrainGameCustomDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TrainGameCustomDataNotify* Clone()
		{
			return ((::Proto::TrainGameCustomDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrainGameCustomDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameCustomDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameCustomDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameCustomDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameCustomDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CustomData(::Proto::TrainGameCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
