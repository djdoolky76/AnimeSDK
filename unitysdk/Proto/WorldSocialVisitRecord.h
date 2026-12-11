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
namespace Proto { class WorldSocialVisitRecordOperationItem; }
namespace System { class String; }

#define PROTO_WORLDSOCIALVISITRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63833D0)
#define PROTO_WORLDSOCIALVISITRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6383970)
#define PROTO_WORLDSOCIALVISITRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x6384AE0)
#define PROTO_WORLDSOCIALVISITRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x63850B0)
#define PROTO_WORLDSOCIALVISITRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6385140)
#define PROTO_WORLDSOCIALVISITRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6383430)
#define PROTO_WORLDSOCIALVISITRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6385090)
#define PROTO_WORLDSOCIALVISITRECORD_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x63851A0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_BUYITEMLIST_OFFSET UNITYSDK_OFFSET(0x6383D70)
#define PROTO_WORLDSOCIALVISITRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63830F0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_DIALOGNPCIDLIST_OFFSET UNITYSDK_OFFSET(0x6383960)
#define PROTO_WORLDSOCIALVISITRECORD_GET_ITEMSTAKEWAYLIST_OFFSET UNITYSDK_OFFSET(0x6384AD0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_LEAVETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x63833B0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6383210)
#define PROTO_WORLDSOCIALVISITRECORD_GET_SELLITEMLIST_OFFSET UNITYSDK_OFFSET(0x63847A0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_VISITORNAME_OFFSET UNITYSDK_OFFSET(0x63840D0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_VISITORUID_OFFSET UNITYSDK_OFFSET(0x63850A0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_VISITTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x63851E0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_WATERCROPCOUNT_OFFSET UNITYSDK_OFFSET(0x63848F0)
#define PROTO_WORLDSOCIALVISITRECORD_GET_WATERFLOWERCOUNT_OFFSET UNITYSDK_OFFSET(0x63833A0)
#define PROTO_WORLDSOCIALVISITRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63847B0)
#define PROTO_WORLDSOCIALVISITRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6383270)
#define PROTO_WORLDSOCIALVISITRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63833E0)
#define PROTO_WORLDSOCIALVISITRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6385100)
#define PROTO_WORLDSOCIALVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6384DE0)
#define PROTO_WORLDSOCIALVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63840E0)
#define PROTO_WORLDSOCIALVISITRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6383240)
#define PROTO_WORLDSOCIALVISITRECORD_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6385200)
#define PROTO_WORLDSOCIALVISITRECORD_SET_LEAVETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6384910)
#define PROTO_WORLDSOCIALVISITRECORD_SET_VISITORNAME_OFFSET UNITYSDK_OFFSET(0x6384750)
#define PROTO_WORLDSOCIALVISITRECORD_SET_VISITORUID_OFFSET UNITYSDK_OFFSET(0x6384AC0)
#define PROTO_WORLDSOCIALVISITRECORD_SET_VISITTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6384900)
#define PROTO_WORLDSOCIALVISITRECORD_SET_WATERCROPCOUNT_OFFSET UNITYSDK_OFFSET(0x63851F0)
#define PROTO_WORLDSOCIALVISITRECORD_SET_WATERFLOWERCOUNT_OFFSET UNITYSDK_OFFSET(0x63833C0)
#define PROTO_WORLDSOCIALVISITRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6383D80)
#define PROTO_WORLDSOCIALVISITRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x63851B0)
#define PROTO_WORLDSOCIALVISITRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x6384920)
#define PROTO_WORLDSOCIALVISITRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6383EA0)
#define PROTO_WORLDSOCIALVISITRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x6383DB0)

namespace Proto
{
	inline static constexpr unsigned int WorldSocialVisitRecord_TypeDefinitionIndex = 29225;

	class WorldSocialVisitRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dialogNpcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialVisitRecord_TypeDefinitionIndex)->GetStaticField(0x13010, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialVisitRecord_TypeDefinitionIndex)->GetStaticField(0x13018, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecordOperationItem*>** StaticGet__repeated_sellItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecordOperationItem*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialVisitRecord_TypeDefinitionIndex)->GetStaticField(0x13020, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecordOperationItem*>** StaticGet__repeated_buyItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecordOperationItem*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialVisitRecord_TypeDefinitionIndex)->GetStaticField(0x13028, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecordOperationItem*>** StaticGet__repeated_itemsTakeWayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecordOperationItem*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialVisitRecord_TypeDefinitionIndex)->GetStaticField(0x13030, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>* sellItemList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>* buyItemList_; // 0x28
		::System::String* visitorName_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>* itemsTakeWayList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dialogNpcIdList_; // 0x40
		::System::UInt32 avatarId_; // 0x48
		::System::UInt32 waterFlowerCount_; // 0x4C
		::System::UInt32 waterCropCount_; // 0x50
		::System::UInt32 visitorUid_; // 0x54
		::System::UInt32 visitTimestamp_; // 0x58
		::System::UInt32 leaveTimestamp_; // 0x5C

		::System::Void _ctor(::Proto::WorldSocialVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_WaterFlowerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_WATERFLOWERCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_LeaveTimestamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_LEAVETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_WaterFlowerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_SET_WATERFLOWERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldSocialVisitRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecord*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DialogNpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_DIALOGNPCIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>* get_BuyItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_BUYITEMLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_TOSTRING_OFFSET))(this);
		}

		::System::String* get_VisitorName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_VISITORNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_VisitorName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_SET_VISITORNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>* get_SellItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_SELLITEMLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldSocialVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_WaterCropCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_WATERCROPCOUNT_OFFSET))(this);
		}

		::System::Void set_VisitTimestamp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_SET_VISITTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LeaveTimestamp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_SET_LEAVETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VisitorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_SET_VISITORUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>* get_ItemsTakeWayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecordOperationItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_ITEMSTAKEWAYLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::WorldSocialVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSocialVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_VisitorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_VISITORUID_OFFSET))(this);
		}

		::Proto::WorldSocialVisitRecord* Clone()
		{
			return ((::Proto::WorldSocialVisitRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSocialVisitRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSocialVisitRecord*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::WorldSocialVisitRecord* CreateInstance()
		{
			return ((::Proto::WorldSocialVisitRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_AVATARID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_VisitTimestamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_GET_VISITTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_WaterCropCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_SET_WATERCROPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSocialVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
