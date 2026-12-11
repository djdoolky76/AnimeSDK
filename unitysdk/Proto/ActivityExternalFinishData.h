#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ExternalFinishClientState.h"
#include "unitysdk/Proto/ExternalFinishQueryStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYEXTERNALFINISHDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C152A0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C15910)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C15D20)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6C15040)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C152B0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C15650)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C15CF0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C15BD0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_GRANTMODE_OFFSET UNITYSDK_OFFSET(0x6C16590)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_ISSENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x6C16570)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C165A0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_PLATFORMRETCODE_OFFSET UNITYSDK_OFFSET(0x6C16580)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_QUERYSTATUS_OFFSET UNITYSDK_OFFSET(0x6C15640)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x6C164F0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x6C15850)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C15860)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C15510)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C150D0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C15410)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C163A0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C15FB0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C16530)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_SET_GRANTMODE_OFFSET UNITYSDK_OFFSET(0x6C15D00)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_SET_ISSENTBYMAIL_OFFSET UNITYSDK_OFFSET(0x6C15900)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_SET_PLATFORMRETCODE_OFFSET UNITYSDK_OFFSET(0x6C15E90)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_SET_QUERYSTATUS_OFFSET UNITYSDK_OFFSET(0x6C15D10)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6C15BC0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C16500)
#define PROTO_ACTIVITYEXTERNALFINISHDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C15270)
#define PROTO_ACTIVITYEXTERNALFINISHDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C15EA0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C15460)
#define PROTO_ACTIVITYEXTERNALFINISHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6C15140)

namespace Proto
{
	inline static constexpr unsigned int ActivityExternalFinishData_TypeDefinitionIndex = 33747;

	class ActivityExternalFinishData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityExternalFinishData_TypeDefinitionIndex)->GetStaticField(0x19BF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityExternalFinishData_TypeDefinitionIndex)->GetStaticField(0x19C00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x20
		::Proto::ExternalFinishClientState state_; // 0x28
		::Proto::ExternalFinishQueryStatus queryStatus_; // 0x2C
		::System::Boolean isSentByMail_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 grantMode_; // 0x34
		::System::Int32 platformRetcode_; // 0x38

		::System::Void _ctor(::Proto::ActivityExternalFinishData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalFinishData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA__CCTOR_OFFSET))();
		}

		::Proto::ActivityExternalFinishData* Clone()
		{
			return ((::Proto::ActivityExternalFinishData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityExternalFinishData* CreateInstance()
		{
			return ((::Proto::ActivityExternalFinishData*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ExternalFinishQueryStatus get_QueryStatus()
		{
			return ((::Proto::ExternalFinishQueryStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_QUERYSTATUS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityExternalFinishData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalFinishData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ExternalFinishClientState get_State()
		{
			return ((::Proto::ExternalFinishClientState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_STATE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ActivityExternalFinishData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalFinishData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsSentByMail(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_SET_ISSENTBYMAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_State(::Proto::ExternalFinishClientState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalFinishClientState))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityExternalFinishData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityExternalFinishData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GrantMode(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_SET_GRANTMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QueryStatus(::Proto::ExternalFinishQueryStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExternalFinishQueryStatus))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_SET_QUERYSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PlatformRetcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_SET_PLATFORMRETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsSentByMail()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_ISSENTBYMAIL_OFFSET))(this);
		}

		::System::Int32 get_PlatformRetcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_PLATFORMRETCODE_OFFSET))(this);
		}

		::System::UInt32 get_GrantMode()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_GRANTMODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityExternalFinishData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityExternalFinishData*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ActivityExternalFinishData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityExternalFinishData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
