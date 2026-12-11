#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StoreData_ParamDetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StoreInstanceSceneEntityParam; }
namespace Proto { class StoreNpcParam; }
namespace Proto { class StorePageData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STOREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A33E20)
#define PROTO_STOREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A33060)
#define PROTO_STOREDATA_CLEARPARAMDETAIL_OFFSET UNITYSDK_OFFSET(0x6A34780)
#define PROTO_STOREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A33E50)
#define PROTO_STOREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A33820)
#define PROTO_STOREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A33B40)
#define PROTO_STOREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A34140)
#define PROTO_STOREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A337D0)
#define PROTO_STOREDATA_GET_DAILYREFRESHLIMIT_OFFSET UNITYSDK_OFFSET(0x6A35030)
#define PROTO_STOREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A32ED0)
#define PROTO_STOREDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A33490)
#define PROTO_STOREDATA_GET_INSTANCESCENEENTITY_OFFSET UNITYSDK_OFFSET(0x6A33430)
#define PROTO_STOREDATA_GET_ISREFRESHED_OFFSET UNITYSDK_OFFSET(0x6A33E30)
#define PROTO_STOREDATA_GET_NPC_OFFSET UNITYSDK_OFFSET(0x6A333D0)
#define PROTO_STOREDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6A344B0)
#define PROTO_STOREDATA_GET_PAGEDATALIST_OFFSET UNITYSDK_OFFSET(0x6A35050)
#define PROTO_STOREDATA_GET_PARAMDETAILCASE_OFFSET UNITYSDK_OFFSET(0x6A33E40)
#define PROTO_STOREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A344C0)
#define PROTO_STOREDATA_GET_TODAYREFRESHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x6A33030)
#define PROTO_STOREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A34500)
#define PROTO_STOREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A334A0)
#define PROTO_STOREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A338B0)
#define PROTO_STOREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A33CD0)
#define PROTO_STOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A34CD0)
#define PROTO_STOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A34790)
#define PROTO_STOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A32FF0)
#define PROTO_STOREDATA_SET_DAILYREFRESHLIMIT_OFFSET UNITYSDK_OFFSET(0x6A34630)
#define PROTO_STOREDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6A33810)
#define PROTO_STOREDATA_SET_INSTANCESCENEENTITY_OFFSET UNITYSDK_OFFSET(0x6A33040)
#define PROTO_STOREDATA_SET_ISREFRESHED_OFFSET UNITYSDK_OFFSET(0x6A34640)
#define PROTO_STOREDATA_SET_NPC_OFFSET UNITYSDK_OFFSET(0x6A337B0)
#define PROTO_STOREDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6A35040)
#define PROTO_STOREDATA_SET_TODAYREFRESHEDCOUNT_OFFSET UNITYSDK_OFFSET(0x6A34130)
#define PROTO_STOREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A337E0)
#define PROTO_STOREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A33DF0)
#define PROTO_STOREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A34650)
#define PROTO_STOREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A33920)
#define PROTO_STOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A33D20)

namespace Proto
{
	inline static constexpr unsigned int StoreData_TypeDefinitionIndex = 32923;

	class StoreData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StoreData_TypeDefinitionIndex)->GetStaticField(0x18F48, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StorePageData*>** StaticGet__repeated_pageDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StorePageData*>**)Il2CppClass::FromTypeDefinitionIndex(StoreData_TypeDefinitionIndex)->GetStaticField(0x18F50, 2);
		}
		::System::Object* paramDetail_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StorePageData*>* pageDataList_; // 0x28
		::System::UInt32 ownerUid_; // 0x30
		::Proto::StoreData_ParamDetailOneofCase paramDetailCase_; // 0x34
		::System::UInt32 todayRefreshedCount_; // 0x38
		::System::UInt32 id_; // 0x3C
		::System::Boolean isRefreshed_; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 dailyRefreshLimit_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOREDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreData*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TodayRefreshedCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_TODAYREFRESHEDCOUNT_OFFSET))(this);
		}

		::System::Void set_InstanceSceneEntity(::Proto::StoreInstanceSceneEntityParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreInstanceSceneEntityParam*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_SET_INSTANCESCENEENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StoreNpcParam* get_Npc()
		{
			return ((::Proto::StoreNpcParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_NPC_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreData*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StoreData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StoreData*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StoreData* Clone()
		{
			return ((::Proto::StoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::StoreData* CreateInstance()
		{
			return ((::Proto::StoreData*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsRefreshed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_ISREFRESHED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StoreData_ParamDetailOneofCase get_ParamDetailCase()
		{
			return ((::Proto::StoreData_ParamDetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_PARAMDETAILCASE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TodayRefreshedCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_SET_TODAYREFRESHEDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreData*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StoreData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreData*&))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Npc(::Proto::StoreNpcParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNpcParam*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_SET_NPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DailyRefreshLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_SET_DAILYREFRESHLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StoreInstanceSceneEntityParam* get_InstanceSceneEntity()
		{
			return ((::Proto::StoreInstanceSceneEntityParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_INSTANCESCENEENTITY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StoreData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StoreData*&))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsRefreshed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_SET_ISREFRESHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearParamDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_CLEARPARAMDETAIL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_DailyRefreshLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_DAILYREFRESHLIMIT_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StorePageData*>* get_PageDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StorePageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREDATA_GET_PAGEDATALIST_OFFSET))(this);
		}
	};
}
