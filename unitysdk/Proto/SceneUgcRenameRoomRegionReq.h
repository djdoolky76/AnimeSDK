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

#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6782400)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67829C0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6782D10)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6782FD0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6782F10)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6782800)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6783070)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6782DF0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x67823C0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x6782FC0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6783080)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6782B60)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6782410)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67826E0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6782C00)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6782C50)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6782540)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6782DB0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6782BF0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_SET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x6782BA0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67828C0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67823D0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67828F0)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6782B40)
#define PROTO_SCENEUGCRENAMEROOMREGIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6782AE0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcRenameRoomRegionReq_TypeDefinitionIndex = 31540;

	class SceneUgcRenameRoomRegionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcRenameRoomRegionReq_TypeDefinitionIndex)->GetStaticField(0x16E80, 2);
		}
		::System::String* newName_; // 0x20
		::System::UInt64 entityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneUgcRenameRoomRegionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneUgcRenameRoomRegionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcRenameRoomRegionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcRenameRoomRegionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcRenameRoomRegionReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcRenameRoomRegionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneUgcRenameRoomRegionReq* CreateInstance()
		{
			return ((::Proto::SceneUgcRenameRoomRegionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_NewName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_NEWNAME_OFFSET))(this);
		}

		::System::Void set_NewName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_SET_NEWNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneUgcRenameRoomRegionReq* Clone()
		{
			return ((::Proto::SceneUgcRenameRoomRegionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneUgcRenameRoomRegionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONREQ_GET_PARSER_OFFSET))();
		}
	};
}
