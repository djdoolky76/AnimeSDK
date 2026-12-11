#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6699670)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6699D80)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6699430)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6699230)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6699850)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6699680)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6699420)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66990B0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6699630)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6699FB0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6699220)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6699C50)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6699A40)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66992C0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66991D0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6699E20)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6699950)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6699070)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6699620)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66995F0)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6699640)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6699B70)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6699580)
#define PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6699330)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityBatchRestoreInitialStateReq_TypeDefinitionIndex = 30963;

	class SceneEntityBatchRestoreInitialStateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityBatchRestoreInitialStateReq_TypeDefinitionIndex)->GetStaticField(0x16230, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityBatchRestoreInitialStateReq_TypeDefinitionIndex)->GetStaticField(0x16238, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x28

		::System::Void _ctor(::Proto::SceneEntityBatchRestoreInitialStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityBatchRestoreInitialStateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityBatchRestoreInitialStateReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::Proto::SceneEntityBatchRestoreInitialStateReq* Clone()
		{
			return ((::Proto::SceneEntityBatchRestoreInitialStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneEntityBatchRestoreInitialStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityBatchRestoreInitialStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneEntityBatchRestoreInitialStateReq* CreateInstance()
		{
			return ((::Proto::SceneEntityBatchRestoreInitialStateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SceneEntityBatchRestoreInitialStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneEntityBatchRestoreInitialStateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYBATCHRESTOREINITIALSTATEREQ_GET_PARSER_OFFSET))();
		}
	};
}
