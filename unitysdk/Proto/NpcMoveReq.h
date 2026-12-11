#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcMoveReq_ToLocOptOneofCase.h"
#include "unitysdk/Proto/NpcMoveReq_ToSceneOptOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace Proto { class NpcSceneKey; }
namespace Proto { class SceneIndex; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCMOVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x639C3C0)
#define PROTO_NPCMOVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x639C650)
#define PROTO_NPCMOVEREQ_CLEARTOLOCOPT_OFFSET UNITYSDK_OFFSET(0x639C3E0)
#define PROTO_NPCMOVEREQ_CLEARTOSCENEOPT_OFFSET UNITYSDK_OFFSET(0x639C5D0)
#define PROTO_NPCMOVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x639C200)
#define PROTO_NPCMOVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x639C420)
#define PROTO_NPCMOVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x639CC60)
#define PROTO_NPCMOVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x639B9E0)
#define PROTO_NPCMOVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x639C3D0)
#define PROTO_NPCMOVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x639BB60)
#define PROTO_NPCMOVEREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x639CBF0)
#define PROTO_NPCMOVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x639CC00)
#define PROTO_NPCMOVEREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x639CC30)
#define PROTO_NPCMOVEREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x639B980)
#define PROTO_NPCMOVEREQ_GET_TOLOCOPTCASE_OFFSET UNITYSDK_OFFSET(0x639BB50)
#define PROTO_NPCMOVEREQ_GET_TOLOC_OFFSET UNITYSDK_OFFSET(0x639B8E0)
#define PROTO_NPCMOVEREQ_GET_TOSCENEOPTCASE_OFFSET UNITYSDK_OFFSET(0x639CC50)
#define PROTO_NPCMOVEREQ_GET_TOSCENE_OFFSET UNITYSDK_OFFSET(0x639B930)
#define PROTO_NPCMOVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x639C860)
#define PROTO_NPCMOVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x639BC80)
#define PROTO_NPCMOVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x639B990)
#define PROTO_NPCMOVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x639C5E0)
#define PROTO_NPCMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x639B520)
#define PROTO_NPCMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x639BDE0)
#define PROTO_NPCMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x639BDB0)
#define PROTO_NPCMOVEREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x639C640)
#define PROTO_NPCMOVEREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x639CBE0)
#define PROTO_NPCMOVEREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x639CC40)
#define PROTO_NPCMOVEREQ_SET_TOLOC_OFFSET UNITYSDK_OFFSET(0x639B910)
#define PROTO_NPCMOVEREQ_SET_TOSCENE_OFFSET UNITYSDK_OFFSET(0x639B960)
#define PROTO_NPCMOVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x639B4F0)
#define PROTO_NPCMOVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x639C3F0)
#define PROTO_NPCMOVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x639C160)
#define PROTO_NPCMOVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x639C620)
#define PROTO_NPCMOVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x639C470)

namespace Proto
{
	inline static constexpr unsigned int NpcMoveReq_TypeDefinitionIndex = 29290;

	class NpcMoveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcMoveReq_TypeDefinitionIndex)->GetStaticField(0x130A8, 2);
		}
		::System::Object* toLocOpt_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::Object* toSceneOpt_; // 0x30
		::System::UInt64 guid_; // 0x38
		::Proto::NpcMoveReq_ToLocOptOneofCase toLocOptCase_; // 0x40
		::Proto::NpcMoveReq_ToSceneOptOneofCase toSceneOptCase_; // 0x44
		::System::UInt32 reason_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcMoveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcMoveReq_ToLocOptOneofCase get_ToLocOptCase()
		{
			return ((::Proto::NpcMoveReq_ToLocOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_TOLOCOPTCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ToScene(::Proto::NpcSceneKey* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSceneKey*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_SET_TOSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_ToLoc()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_TOLOC_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSceneKey* get_ToScene()
		{
			return ((::Proto::NpcSceneKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_TOSCENE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcMoveReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearToLocOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_CLEARTOLOCOPT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ToLoc(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_SET_TOLOC_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcMoveReq* Clone()
		{
			return ((::Proto::NpcMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_CLONE_OFFSET))(this);
		}

		::System::Void ClearToSceneOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_CLEARTOSCENEOPT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcMoveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_GUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Reason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcMoveReq_ToSceneOptOneofCase get_ToSceneOptCase()
		{
			return ((::Proto::NpcMoveReq_ToSceneOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_GET_TOSCENEOPTCASE_OFFSET))(this);
		}

		static ::Proto::NpcMoveReq* CreateInstance()
		{
			return ((::Proto::NpcMoveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVEREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
