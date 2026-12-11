#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldIncidentNotify_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldIncidentData; }
namespace Proto { class WorldIncidentNotify_Types_AllData; }
namespace Proto { class WorldIncidentNotify_Types_AuthorityChangeData; }
namespace Proto { class WorldIncidentNotify_Types_AuthorityGrantData; }
namespace Proto { class WorldIncidentNotify_Types_RemoveData; }
namespace Proto { class WorldIncidentNotify_Types_SyncData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D5B590)
#define PROTO_WORLDINCIDENTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D5B5B0)
#define PROTO_WORLDINCIDENTNOTIFY_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6D5CC10)
#define PROTO_WORLDINCIDENTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D5C670)
#define PROTO_WORLDINCIDENTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D5C200)
#define PROTO_WORLDINCIDENTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5D310)
#define PROTO_WORLDINCIDENTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D5CC50)
#define PROTO_WORLDINCIDENTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D5B5A0)
#define PROTO_WORLDINCIDENTNOTIFY_GET_ALLDATA_OFFSET UNITYSDK_OFFSET(0x6D5AA30)
#define PROTO_WORLDINCIDENTNOTIFY_GET_AUTHORITYCHANGEDATA_OFFSET UNITYSDK_OFFSET(0x6D5B330)
#define PROTO_WORLDINCIDENTNOTIFY_GET_AUTHORITYGRANTDATA_OFFSET UNITYSDK_OFFSET(0x6D5B140)
#define PROTO_WORLDINCIDENTNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6D5CC30)
#define PROTO_WORLDINCIDENTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D5A3F0)
#define PROTO_WORLDINCIDENTNOTIFY_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6D5B550)
#define PROTO_WORLDINCIDENTNOTIFY_GET_ISALL_OFFSET UNITYSDK_OFFSET(0x6D5CC40)
#define PROTO_WORLDINCIDENTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D5C150)
#define PROTO_WORLDINCIDENTNOTIFY_GET_REMOVEDATA_OFFSET UNITYSDK_OFFSET(0x6D5AEA0)
#define PROTO_WORLDINCIDENTNOTIFY_GET_SYNCDATA_OFFSET UNITYSDK_OFFSET(0x6D5ABC0)
#define PROTO_WORLDINCIDENTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D5D0F0)
#define PROTO_WORLDINCIDENTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5A510)
#define PROTO_WORLDINCIDENTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D5C270)
#define PROTO_WORLDINCIDENTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5C180)
#define PROTO_WORLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5BC10)
#define PROTO_WORLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D5B7C0)
#define PROTO_WORLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D5C120)
#define PROTO_WORLDINCIDENTNOTIFY_SET_ALLDATA_OFFSET UNITYSDK_OFFSET(0x6D5AAC0)
#define PROTO_WORLDINCIDENTNOTIFY_SET_AUTHORITYCHANGEDATA_OFFSET UNITYSDK_OFFSET(0x6D5B4C0)
#define PROTO_WORLDINCIDENTNOTIFY_SET_AUTHORITYGRANTDATA_OFFSET UNITYSDK_OFFSET(0x6D5B2A0)
#define PROTO_WORLDINCIDENTNOTIFY_SET_ISALL_OFFSET UNITYSDK_OFFSET(0x6D5CC20)
#define PROTO_WORLDINCIDENTNOTIFY_SET_REMOVEDATA_OFFSET UNITYSDK_OFFSET(0x6D5AF60)
#define PROTO_WORLDINCIDENTNOTIFY_SET_SYNCDATA_OFFSET UNITYSDK_OFFSET(0x6D5AC80)
#define PROTO_WORLDINCIDENTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D5C1D0)
#define PROTO_WORLDINCIDENTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D5B560)
#define PROTO_WORLDINCIDENTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D5D220)
#define PROTO_WORLDINCIDENTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D5C870)
#define PROTO_WORLDINCIDENTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D5C2E0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentNotify_TypeDefinitionIndex = 34541;

	class WorldIncidentNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_TypeDefinitionIndex)->GetStaticField(0x1AB20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentNotify_TypeDefinitionIndex)->GetStaticField(0x1AB28, 2);
		}
		::System::Object* detail_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>* dataList_; // 0x28
		::Proto::WorldIncidentNotify_DetailOneofCase detailCase_; // 0x30
		::System::Boolean isAll_; // 0x34

		::System::Void _ctor(::Proto::WorldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::WorldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldIncidentNotify_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::WorldIncidentNotify_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::WorldIncidentNotify_Types_AllData* get_AllData()
		{
			return ((::Proto::WorldIncidentNotify_Types_AllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_ALLDATA_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldIncidentNotify_Types_AuthorityChangeData* get_AuthorityChangeData()
		{
			return ((::Proto::WorldIncidentNotify_Types_AuthorityChangeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_AUTHORITYCHANGEDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AuthorityGrantData(::Proto::WorldIncidentNotify_Types_AuthorityGrantData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityGrantData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_SET_AUTHORITYGRANTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentNotify* Clone()
		{
			return ((::Proto::WorldIncidentNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldIncidentNotify_Types_AuthorityGrantData* get_AuthorityGrantData()
		{
			return ((::Proto::WorldIncidentNotify_Types_AuthorityGrantData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_AUTHORITYGRANTDATA_OFFSET))(this);
		}

		::System::Void set_AuthorityChangeData(::Proto::WorldIncidentNotify_Types_AuthorityChangeData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AuthorityChangeData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_SET_AUTHORITYCHANGEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_AllData(::Proto::WorldIncidentNotify_Types_AllData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_SET_ALLDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsAll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_SET_ISALL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void set_RemoveData(::Proto::WorldIncidentNotify_Types_RemoveData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_RemoveData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_SET_REMOVEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_ISALL_OFFSET))(this);
		}

		::Proto::WorldIncidentNotify_Types_RemoveData* get_RemoveData()
		{
			return ((::Proto::WorldIncidentNotify_Types_RemoveData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_REMOVEDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WorldIncidentNotify_Types_SyncData* get_SyncData()
		{
			return ((::Proto::WorldIncidentNotify_Types_SyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_GET_SYNCDATA_OFFSET))(this);
		}

		static ::Proto::WorldIncidentNotify* CreateInstance()
		{
			return ((::Proto::WorldIncidentNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SyncData(::Proto::WorldIncidentNotify_Types_SyncData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify_Types_SyncData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_SET_SYNCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WorldIncidentNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
