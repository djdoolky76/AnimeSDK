#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SyncWorldIncidentReq_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SyncWorldIncidentReq_Types_AddNpcData; }
namespace Proto { class SyncWorldIncidentReq_Types_ParamData; }
namespace Proto { class SyncWorldIncidentReq_Types_RemoveNpcData; }
namespace Proto { class SyncWorldIncidentReq_Types_UpdateStageData; }
namespace Proto { class WorldIncidentData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SYNCWORLDINCIDENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x711A5C0)
#define PROTO_SYNCWORLDINCIDENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x711AB50)
#define PROTO_SYNCWORLDINCIDENTREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x711D4F0)
#define PROTO_SYNCWORLDINCIDENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x711A5E0)
#define PROTO_SYNCWORLDINCIDENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x711AE80)
#define PROTO_SYNCWORLDINCIDENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x711D440)
#define PROTO_SYNCWORLDINCIDENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x711C6A0)
#define PROTO_SYNCWORLDINCIDENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x711D430)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_ADDNPCDATA_OFFSET UNITYSDK_OFFSET(0x711A9B0)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_DATA_OFFSET UNITYSDK_OFFSET(0x711A5D0)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x711A450)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x711D3E0)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x711AE70)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_PARAMDATA_OFFSET UNITYSDK_OFFSET(0x711AAD0)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x711D3F0)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_REMOVENPCDATA_OFFSET UNITYSDK_OFFSET(0x711AA10)
#define PROTO_SYNCWORLDINCIDENTREQ_GET_UPDATESTAGEDATA_OFFSET UNITYSDK_OFFSET(0x711AA70)
#define PROTO_SYNCWORLDINCIDENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x711CEA0)
#define PROTO_SYNCWORLDINCIDENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x711B360)
#define PROTO_SYNCWORLDINCIDENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x711AF10)
#define PROTO_SYNCWORLDINCIDENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x711CD40)
#define PROTO_SYNCWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x711C130)
#define PROTO_SYNCWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x711CFD0)
#define PROTO_SYNCWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x711A410)
#define PROTO_SYNCWORLDINCIDENTREQ_SET_ADDNPCDATA_OFFSET UNITYSDK_OFFSET(0x711AB30)
#define PROTO_SYNCWORLDINCIDENTREQ_SET_DATA_OFFSET UNITYSDK_OFFSET(0x711B350)
#define PROTO_SYNCWORLDINCIDENTREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x711CD90)
#define PROTO_SYNCWORLDINCIDENTREQ_SET_PARAMDATA_OFFSET UNITYSDK_OFFSET(0x711C0A0)
#define PROTO_SYNCWORLDINCIDENTREQ_SET_REMOVENPCDATA_OFFSET UNITYSDK_OFFSET(0x711BDA0)
#define PROTO_SYNCWORLDINCIDENTREQ_SET_UPDATESTAGEDATA_OFFSET UNITYSDK_OFFSET(0x711BEE0)
#define PROTO_SYNCWORLDINCIDENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x711CDA0)
#define PROTO_SYNCWORLDINCIDENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x711A590)
#define PROTO_SYNCWORLDINCIDENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x711CDD0)
#define PROTO_SYNCWORLDINCIDENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x711AF80)
#define PROTO_SYNCWORLDINCIDENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x711A570)

namespace Proto
{
	inline static constexpr unsigned int SyncWorldIncidentReq_TypeDefinitionIndex = 35973;

	class SyncWorldIncidentReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldIncidentReq_TypeDefinitionIndex)->GetStaticField(0x1CD50, 2);
		}
		::Proto::WorldIncidentData* data_; // 0x20
		::System::Object* detail_; // 0x28
		::Proto::SyncWorldIncidentReq_DetailOneofCase detailCase_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 id_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SyncWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentData* get_Data()
		{
			return ((::Proto::WorldIncidentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_DATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_AddNpcData(::Proto::SyncWorldIncidentReq_Types_AddNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_AddNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_SET_ADDNPCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_ID_OFFSET))(this);
		}

		::Proto::SyncWorldIncidentReq* Clone()
		{
			return ((::Proto::SyncWorldIncidentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::WorldIncidentData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SyncWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SyncWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncWorldIncidentReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncWorldIncidentReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SyncWorldIncidentReq_Types_RemoveNpcData* get_RemoveNpcData()
		{
			return ((::Proto::SyncWorldIncidentReq_Types_RemoveNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_REMOVENPCDATA_OFFSET))(this);
		}

		::Proto::SyncWorldIncidentReq_Types_AddNpcData* get_AddNpcData()
		{
			return ((::Proto::SyncWorldIncidentReq_Types_AddNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_ADDNPCDATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SyncWorldIncidentReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RemoveNpcData(::Proto::SyncWorldIncidentReq_Types_RemoveNpcData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_RemoveNpcData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_SET_REMOVENPCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SyncWorldIncidentReq_Types_UpdateStageData* get_UpdateStageData()
		{
			return ((::Proto::SyncWorldIncidentReq_Types_UpdateStageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_UPDATESTAGEDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_UpdateStageData(::Proto::SyncWorldIncidentReq_Types_UpdateStageData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_UpdateStageData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_SET_UPDATESTAGEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SyncWorldIncidentReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SyncWorldIncidentReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_ParamData(::Proto::SyncWorldIncidentReq_Types_ParamData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentReq_Types_ParamData*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_SET_PARAMDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SyncWorldIncidentReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncWorldIncidentReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SyncWorldIncidentReq_Types_ParamData* get_ParamData()
		{
			return ((::Proto::SyncWorldIncidentReq_Types_ParamData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_GET_PARAMDATA_OFFSET))(this);
		}

		static ::Proto::SyncWorldIncidentReq* CreateInstance()
		{
			return ((::Proto::SyncWorldIncidentReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_CLEARDETAIL_OFFSET))(this);
		}
	};
}
