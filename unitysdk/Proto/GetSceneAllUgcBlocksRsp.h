#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBlocksData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_GETSCENEALLUGCBLOCKSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73924D0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7393120)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7392310)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73926F0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73934A0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7392E80)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7392E70)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_GET_ALLBLOCKS_OFFSET UNITYSDK_OFFSET(0x7393490)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73925B0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x73924E0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73922A0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7393550)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_GET_UGCBLOCKDATAVERSION_OFFSET UNITYSDK_OFFSET(0x73924C0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7392F60)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7392D40)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7392840)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73924F0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7393300)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7392A70)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7392570)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_SET_ALLBLOCKS_OFFSET UNITYSDK_OFFSET(0x7392290)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x73932F0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7392280)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_SET_UGCBLOCKDATAVERSION_OFFSET UNITYSDK_OFFSET(0x73932E0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73922E0)
#define PROTO_GETSCENEALLUGCBLOCKSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7392540)
#define PROTO_GETSCENEALLUGCBLOCKSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7393560)
#define PROTO_GETSCENEALLUGCBLOCKSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7392980)
#define PROTO_GETSCENEALLUGCBLOCKSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73926D0)

namespace Proto
{
	inline static constexpr unsigned int GetSceneAllUgcBlocksRsp_TypeDefinitionIndex = 37093;

	class GetSceneAllUgcBlocksRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetSceneAllUgcBlocksRsp_TypeDefinitionIndex)->GetStaticField(0x1DD98, 2);
		}
		::Proto::SceneBlocksData* allBlocks_; // 0x20
		::Proto::SceneIndex* index_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 ugcBlockDataVersion_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GetSceneAllUgcBlocksRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksRsp*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllBlocks(::Proto::SceneBlocksData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_SET_ALLBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_UgcBlockDataVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_GET_UGCBLOCKDATAVERSION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_GET_INDEX_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GetSceneAllUgcBlocksRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetSceneAllUgcBlocksRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GetSceneAllUgcBlocksRsp* Clone()
		{
			return ((::Proto::GetSceneAllUgcBlocksRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GetSceneAllUgcBlocksRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksRsp*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::GetSceneAllUgcBlocksRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksRsp*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::GetSceneAllUgcBlocksRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksRsp*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GetSceneAllUgcBlocksRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetSceneAllUgcBlocksRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_UgcBlockDataVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_SET_UGCBLOCKDATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneBlocksData* get_AllBlocks()
		{
			return ((::Proto::SceneBlocksData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_GET_ALLBLOCKS_OFFSET))(this);
		}

		static ::Proto::GetSceneAllUgcBlocksRsp* CreateInstance()
		{
			return ((::Proto::GetSceneAllUgcBlocksRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETSCENEALLUGCBLOCKSRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
