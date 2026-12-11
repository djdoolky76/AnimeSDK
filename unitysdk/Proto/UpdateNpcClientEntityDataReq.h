#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcClientEntityData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64744E0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64749E0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6474310)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6475130)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6474B10)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6474CE0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6474820)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_CLIENTDATA_OFFSET UNITYSDK_OFFSET(0x6474EE0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6474520)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6474F10)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6474830)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6474EF0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6474DB0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6474180)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6474BC0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6474B80)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6474860)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6474F30)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64744F0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_SET_CLIENTDATA_OFFSET UNITYSDK_OFFSET(0x6475250)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6474F00)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6474F20)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6474640)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64744B0)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6474670)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6474800)
#define PROTO_UPDATENPCCLIENTENTITYDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6474710)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcClientEntityDataReq_TypeDefinitionIndex = 29663;

	class UpdateNpcClientEntityDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcClientEntityDataReq_TypeDefinitionIndex)->GetStaticField(0x14238, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::NpcClientEntityData* clientData_; // 0x28
		::System::UInt64 guid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UpdateNpcClientEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UpdateNpcClientEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateNpcClientEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::UpdateNpcClientEntityDataReq* CreateInstance()
		{
			return ((::Proto::UpdateNpcClientEntityDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateNpcClientEntityDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcClientEntityData* get_ClientData()
		{
			return ((::Proto::NpcClientEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_CLIENTDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_GET_GUID_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcClientEntityDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcClientEntityDataReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateNpcClientEntityDataReq* Clone()
		{
			return ((::Proto::UpdateNpcClientEntityDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_ClientData(::Proto::NpcClientEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClientEntityData*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_SET_CLIENTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcClientEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcClientEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCCLIENTENTITYDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
