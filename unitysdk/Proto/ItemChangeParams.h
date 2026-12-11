#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ItemChangeParams_DetailOneofCase.h"
#include "unitysdk/Proto/ItemChangeReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class IdCountPair; }
namespace Proto { class ItemChangeCookParams; }
namespace Proto { class ItemChangeTimeDiaryDonationParams; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ITEMCHANGEPARAMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E54B00)
#define PROTO_ITEMCHANGEPARAMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E554B0)
#define PROTO_ITEMCHANGEPARAMS_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7E54210)
#define PROTO_ITEMCHANGEPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E55210)
#define PROTO_ITEMCHANGEPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x7E54B10)
#define PROTO_ITEMCHANGEPARAMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E55A60)
#define PROTO_ITEMCHANGEPARAMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E54C10)
#define PROTO_ITEMCHANGEPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E54700)
#define PROTO_ITEMCHANGEPARAMS_GET_COOK_OFFSET UNITYSDK_OFFSET(0x7E53FF0)
#define PROTO_ITEMCHANGEPARAMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E55920)
#define PROTO_ITEMCHANGEPARAMS_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7E55A40)
#define PROTO_ITEMCHANGEPARAMS_GET_EXTRADISPLAYITEMS_OFFSET UNITYSDK_OFFSET(0x7E55A50)
#define PROTO_ITEMCHANGEPARAMS_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7E53E80)
#define PROTO_ITEMCHANGEPARAMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E55C50)
#define PROTO_ITEMCHANGEPARAMS_GET_PICKUPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E53F30)
#define PROTO_ITEMCHANGEPARAMS_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7E550F0)
#define PROTO_ITEMCHANGEPARAMS_GET_REWARDTASKID_OFFSET UNITYSDK_OFFSET(0x7E54160)
#define PROTO_ITEMCHANGEPARAMS_GET_TASKHANDLEID_OFFSET UNITYSDK_OFFSET(0x7E540B0)
#define PROTO_ITEMCHANGEPARAMS_GET_TIMEDIARYDONATION_OFFSET UNITYSDK_OFFSET(0x7E54050)
#define PROTO_ITEMCHANGEPARAMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E54FC0)
#define PROTO_ITEMCHANGEPARAMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E54710)
#define PROTO_ITEMCHANGEPARAMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E54BA0)
#define PROTO_ITEMCHANGEPARAMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E55BC0)
#define PROTO_ITEMCHANGEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E55C90)
#define PROTO_ITEMCHANGEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E53A40)
#define PROTO_ITEMCHANGEPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E55C10)
#define PROTO_ITEMCHANGEPARAMS_SET_COOK_OFFSET UNITYSDK_OFFSET(0x7E54660)
#define PROTO_ITEMCHANGEPARAMS_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7E54600)
#define PROTO_ITEMCHANGEPARAMS_SET_PICKUPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E54630)
#define PROTO_ITEMCHANGEPARAMS_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7E56090)
#define PROTO_ITEMCHANGEPARAMS_SET_REWARDTASKID_OFFSET UNITYSDK_OFFSET(0x7E546D0)
#define PROTO_ITEMCHANGEPARAMS_SET_TASKHANDLEID_OFFSET UNITYSDK_OFFSET(0x7E546A0)
#define PROTO_ITEMCHANGEPARAMS_SET_TIMEDIARYDONATION_OFFSET UNITYSDK_OFFSET(0x7E54680)
#define PROTO_ITEMCHANGEPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E56060)
#define PROTO_ITEMCHANGEPARAMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E54AD0)
#define PROTO_ITEMCHANGEPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E55100)
#define PROTO_ITEMCHANGEPARAMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E54550)
#define PROTO_ITEMCHANGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x7E54220)

namespace Proto
{
	inline static constexpr unsigned int ItemChangeParams_TypeDefinitionIndex = 27403;

	class ItemChangeParams : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeParams_TypeDefinitionIndex)->GetStaticField(0x1E650, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>** StaticGet__repeated_extraDisplayItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeParams_TypeDefinitionIndex)->GetStaticField(0x1E658, 2);
		}
		::System::Object* detail_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* extraDisplayItems_; // 0x28
		::Proto::ItemChangeParams_DetailOneofCase detailCase_; // 0x30
		::Proto::ItemChangeReason reason_; // 0x34

		::System::Void _ctor(::Proto::ItemChangeParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_CLEARDETAIL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ItemChangeParams* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemChangeParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ItemChangeParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ItemChangeCookParams* get_Cook()
		{
			return ((::Proto::ItemChangeCookParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_COOK_OFFSET))(this);
		}

		::Proto::ItemChangeParams* Clone()
		{
			return ((::Proto::ItemChangeParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemChangeParams*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TimeDiaryDonation(::Proto::ItemChangeTimeDiaryDonationParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeTimeDiaryDonationParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_SET_TIMEDIARYDONATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemChangeReason get_Reason()
		{
			return ((::Proto::ItemChangeReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_REASON_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemChangeParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_PickUpEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_PICKUPENTITYGUID_OFFSET))(this);
		}

		::Proto::ItemChangeParams_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::ItemChangeParams_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_DETAILCASE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* get_ExtraDisplayItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_EXTRADISPLAYITEMS_OFFSET))(this);
		}

		static ::Proto::ItemChangeParams* CreateInstance()
		{
			return ((::Proto::ItemChangeParams*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Cook(::Proto::ItemChangeCookParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeCookParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_SET_COOK_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TaskHandleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_TASKHANDLEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PickUpEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_SET_PICKUPENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_RewardTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_REWARDTASKID_OFFSET))(this);
		}

		::Proto::ItemChangeTimeDiaryDonationParams* get_TimeDiaryDonation()
		{
			return ((::Proto::ItemChangeTimeDiaryDonationParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_TIMEDIARYDONATION_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::ItemChangeReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeReason))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemChangeParams*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemChangeParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void set_TaskHandleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_SET_TASKHANDLEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RewardTaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS_SET_REWARDTASKID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
