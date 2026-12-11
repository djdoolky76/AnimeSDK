#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_GETSCENEALLUGCBLOCKSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64C6710)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64C66D0)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64C6410)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64C6750)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C6070)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64C5E00)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64C6400)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C65B0)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x64C63B0)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64C63C0)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64C6900)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C6190)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64C5C20)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C6120)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C6290)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64C5FA0)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C6A30)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x64C6A70)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64C5F70)
#define PROTO_GETSCENEALLUGCBLOCKSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64C6720)
#define PROTO_GETSCENEALLUGCBLOCKSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C6830)
#define PROTO_GETSCENEALLUGCBLOCKSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64C6170)
#define PROTO_GETSCENEALLUGCBLOCKSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64C6520)

namespace Proto
{
	inline static constexpr unsigned int GetSceneAllUgcBlocksReq_TypeDefinitionIndex = 29834;

	class GetSceneAllUgcBlocksReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetSceneAllUgcBlocksReq_TypeDefinitionIndex)->GetStaticField(0x14660, 2);
		}
		::Proto::SceneIndex* index_; // 0x20

		::System::Void _ctor(::Proto::GetSceneAllUgcBlocksReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksReq*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::GetSceneAllUgcBlocksReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksReq*&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GetSceneAllUgcBlocksReq* CreateInstance()
		{
			return ((::Proto::GetSceneAllUgcBlocksReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GetSceneAllUgcBlocksReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetSceneAllUgcBlocksReq*&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::GetSceneAllUgcBlocksReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksReq*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_GET_INDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GetSceneAllUgcBlocksReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksReq*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::GetSceneAllUgcBlocksReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksReq*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GetSceneAllUgcBlocksReq* Clone()
		{
			return ((::Proto::GetSceneAllUgcBlocksReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
