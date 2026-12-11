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
namespace Proto { class SceneUgcTileDecalData; }
namespace System { class String; }

#define PROTO_SCENEUGCTILEDECALMODIFYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62E6AF0)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62E74F0)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62E6E70)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62E7030)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E78B0)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62E7770)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62E6B00)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_DATA_OFFSET UNITYSDK_OFFSET(0x62E7760)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E73D0)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x62E6AE0)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E7350)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62E7B30)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E7960)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62E71D0)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E6B10)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E6CB0)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E7640)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E7390)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_SET_DATA_OFFSET UNITYSDK_OFFSET(0x62E6E30)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x62E7B20)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62E7880)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62E6E40)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E7570)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62E6B80)
#define PROTO_SCENEUGCTILEDECALMODIFYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62E6B60)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileDecalModifyReq_TypeDefinitionIndex = 28839;

	class SceneUgcTileDecalModifyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileDecalModifyReq_TypeDefinitionIndex)->GetStaticField(0x12968, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::Proto::SceneUgcTileDecalData* data_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcTileDecalModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ__CCTOR_OFFSET))();
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_INDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneUgcTileDecalModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcTileDecalModifyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcTileDecalModifyReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Data(::Proto::SceneUgcTileDecalData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SceneUgcTileDecalModifyReq* Clone()
		{
			return ((::Proto::SceneUgcTileDecalModifyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcTileDecalData* get_Data()
		{
			return ((::Proto::SceneUgcTileDecalData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcTileDecalModifyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcTileDecalModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::SceneUgcTileDecalModifyReq* CreateInstance()
		{
			return ((::Proto::SceneUgcTileDecalModifyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneUgcTileDecalModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
