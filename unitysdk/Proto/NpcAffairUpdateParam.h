#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlaneLocationData; }
namespace System { class String; }

#define PROTO_NPCAFFAIRUPDATEPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64883E0)
#define PROTO_NPCAFFAIRUPDATEPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6487C00)
#define PROTO_NPCAFFAIRUPDATEPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6489380)
#define PROTO_NPCAFFAIRUPDATEPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x6487790)
#define PROTO_NPCAFFAIRUPDATEPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6488D80)
#define PROTO_NPCAFFAIRUPDATEPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6489260)
#define PROTO_NPCAFFAIRUPDATEPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6487B80)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_ANNIVERSARYREACHDAYS_OFFSET UNITYSDK_OFFSET(0x64880C0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_CAPSULELOCATION_OFFSET UNITYSDK_OFFSET(0x64895C0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6487A20)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_EXCHANGECOSTITEMID_OFFSET UNITYSDK_OFFSET(0x6487B60)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_EXCHANGEGIVEITEMID_OFFSET UNITYSDK_OFFSET(0x6487770)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_GRANTITEMINDEX_OFFSET UNITYSDK_OFFSET(0x6489550)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_ISEXTENDNPCSTAY_OFFSET UNITYSDK_OFFSET(0x64895B0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_ISFINISHPHOTO_OFFSET UNITYSDK_OFFSET(0x6489530)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_ISSEIZED_OFFSET UNITYSDK_OFFSET(0x6487B40)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_ISSTARTDINNER_OFFSET UNITYSDK_OFFSET(0x64895D0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_ISTAKEFOOD_OFFSET UNITYSDK_OFFSET(0x64882F0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_ISTRYBARGAIN_OFFSET UNITYSDK_OFFSET(0x6488E90)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6487BA0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_PHOTOFILEKEY_OFFSET UNITYSDK_OFFSET(0x64880B0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_SELECTDINNERTAGID_OFFSET UNITYSDK_OFFSET(0x6487BE0)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_SELECTENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6487A10)
#define PROTO_NPCAFFAIRUPDATEPARAM_GET_STEP_OFFSET UNITYSDK_OFFSET(0x64895F0)
#define PROTO_NPCAFFAIRUPDATEPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6489640)
#define PROTO_NPCAFFAIRUPDATEPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64880D0)
#define PROTO_NPCAFFAIRUPDATEPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6487820)
#define PROTO_NPCAFFAIRUPDATEPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6487FF0)
#define PROTO_NPCAFFAIRUPDATEPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6488ED0)
#define PROTO_NPCAFFAIRUPDATEPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64883F0)
#define PROTO_NPCAFFAIRUPDATEPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6489570)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_ANNIVERSARYREACHDAYS_OFFSET UNITYSDK_OFFSET(0x6487B70)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_CAPSULELOCATION_OFFSET UNITYSDK_OFFSET(0x6489630)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_EXCHANGECOSTITEMID_OFFSET UNITYSDK_OFFSET(0x6487780)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_EXCHANGEGIVEITEMID_OFFSET UNITYSDK_OFFSET(0x6489770)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_GRANTITEMINDEX_OFFSET UNITYSDK_OFFSET(0x6487B90)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_ISEXTENDNPCSTAY_OFFSET UNITYSDK_OFFSET(0x6489560)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_ISFINISHPHOTO_OFFSET UNITYSDK_OFFSET(0x6489520)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_ISSEIZED_OFFSET UNITYSDK_OFFSET(0x6487BF0)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_ISSTARTDINNER_OFFSET UNITYSDK_OFFSET(0x64895E0)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_ISTAKEFOOD_OFFSET UNITYSDK_OFFSET(0x6487760)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_ISTRYBARGAIN_OFFSET UNITYSDK_OFFSET(0x6487FE0)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_PHOTOFILEKEY_OFFSET UNITYSDK_OFFSET(0x64882A0)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_SELECTDINNERTAGID_OFFSET UNITYSDK_OFFSET(0x6487B50)
#define PROTO_NPCAFFAIRUPDATEPARAM_SET_STEP_OFFSET UNITYSDK_OFFSET(0x6489540)
#define PROTO_NPCAFFAIRUPDATEPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6489600)
#define PROTO_NPCAFFAIRUPDATEPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6488EA0)
#define PROTO_NPCAFFAIRUPDATEPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6488300)
#define PROTO_NPCAFFAIRUPDATEPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6488040)
#define PROTO_NPCAFFAIRUPDATEPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x6487890)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairUpdateParam_TypeDefinitionIndex = 29693;

	class NpcAffairUpdateParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_selectEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairUpdateParam_TypeDefinitionIndex)->GetStaticField(0x13710, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairUpdateParam_TypeDefinitionIndex)->GetStaticField(0x13718, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* selectEntityGuidList_; // 0x20
		::Proto::PlaneLocationData* capsuleLocation_; // 0x28
		::System::String* photoFileKey_; // 0x30
		::System::UInt32 exchangeCostItemId_; // 0x38
		::System::Boolean isSeized_; // 0x3C
		::System::Boolean isTryBargain_; // 0x3D
		::System::Byte _padding0[0x2];
		::System::UInt32 anniversaryReachDays_; // 0x40
		::System::Boolean isTakeFood_; // 0x44
		::System::Boolean isExtendNpcStay_; // 0x45
		::System::Boolean isFinishPhoto_; // 0x46
		::System::Boolean isStartDinner_; // 0x47
		::System::UInt32 step_; // 0x48
		::System::UInt32 grantItemIndex_; // 0x4C
		::System::UInt32 selectDinnerTagId_; // 0x50
		::System::UInt32 exchangeGiveItemId_; // 0x54

		::System::Void _ctor(::Proto::NpcAffairUpdateParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairUpdateParam*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsTakeFood(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_ISTAKEFOOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ExchangeGiveItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_EXCHANGEGIVEITEMID_OFFSET))(this);
		}

		::System::Void set_ExchangeCostItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_EXCHANGECOSTITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcAffairUpdateParam* Clone()
		{
			return ((::Proto::NpcAffairUpdateParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_SelectEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_SELECTENTITYGUIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsSeized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_ISSEIZED_OFFSET))(this);
		}

		::System::Void set_SelectDinnerTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_SELECTDINNERTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ExchangeCostItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_EXCHANGECOSTITEMID_OFFSET))(this);
		}

		::System::Void set_AnniversaryReachDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_ANNIVERSARYREACHDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcAffairUpdateParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairUpdateParam*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GrantItemIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_GRANTITEMINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SelectDinnerTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_SELECTDINNERTAGID_OFFSET))(this);
		}

		::System::Void set_IsSeized(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_ISSEIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsTryBargain(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_ISTRYBARGAIN_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairUpdateParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairUpdateParam*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_PhotoFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_PHOTOFILEKEY_OFFSET))(this);
		}

		::System::UInt32 get_AnniversaryReachDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_ANNIVERSARYREACHDAYS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcAffairUpdateParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairUpdateParam*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsTakeFood()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_ISTAKEFOOD_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcAffairUpdateParam* CreateInstance()
		{
			return ((::Proto::NpcAffairUpdateParam*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsTryBargain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_ISTRYBARGAIN_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairUpdateParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairUpdateParam*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFinishPhoto(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_ISFINISHPHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcAffairUpdateParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairUpdateParam*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsFinishPhoto()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_ISFINISHPHOTO_OFFSET))(this);
		}

		::System::Void set_Step(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GrantItemIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_GRANTITEMINDEX_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PhotoFileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_PHOTOFILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsExtendNpcStay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_ISEXTENDNPCSTAY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsExtendNpcStay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_ISEXTENDNPCSTAY_OFFSET))(this);
		}

		::Proto::PlaneLocationData* get_CapsuleLocation()
		{
			return ((::Proto::PlaneLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_CAPSULELOCATION_OFFSET))(this);
		}

		::System::Boolean get_IsStartDinner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_ISSTARTDINNER_OFFSET))(this);
		}

		::System::Void set_IsStartDinner(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_ISSTARTDINNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Step()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_GET_STEP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CapsuleLocation(::Proto::PlaneLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_CAPSULELOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ExchangeGiveItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRUPDATEPARAM_SET_EXCHANGEGIVEITEMID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
