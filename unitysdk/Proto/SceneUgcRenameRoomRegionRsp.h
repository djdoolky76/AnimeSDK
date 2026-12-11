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

#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6347AB0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6347AD0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6347650)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6347280)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63476F0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6347580)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6347CD0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6347960)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6347270)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x6347810)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6347E00)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6347AC0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6347E40)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6347820)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6347320)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63477A0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6347D20)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6347E80)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6347CE0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6347950)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_SET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x6347C80)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6348110)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6347240)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6347A80)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63474B0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63477F0)
#define PROTO_SCENEUGCRENAMEROOMREGIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6347450)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcRenameRoomRegionRsp_TypeDefinitionIndex = 29087;

	class SceneUgcRenameRoomRegionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcRenameRoomRegionRsp_TypeDefinitionIndex)->GetStaticField(0x12B40, 2);
		}
		::System::String* newName_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::Int32 retcode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneUgcRenameRoomRegionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::Proto::SceneUgcRenameRoomRegionRsp* Clone()
		{
			return ((::Proto::SceneUgcRenameRoomRegionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcRenameRoomRegionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneUgcRenameRoomRegionRsp* CreateInstance()
		{
			return ((::Proto::SceneUgcRenameRoomRegionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_NewName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_NEWNAME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcRenameRoomRegionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcRenameRoomRegionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcRenameRoomRegionRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NewName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_SET_NEWNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneUgcRenameRoomRegionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcRenameRoomRegionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcRenameRoomRegionRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCRENAMEROOMREGIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
