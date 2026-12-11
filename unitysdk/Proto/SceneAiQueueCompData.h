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
namespace Proto { class AiQueueSlotState; }
namespace System { class String; }

#define PROTO_SCENEAIQUEUECOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82D7AB0)
#define PROTO_SCENEAIQUEUECOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82D7B40)
#define PROTO_SCENEAIQUEUECOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x82D8190)
#define PROTO_SCENEAIQUEUECOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x82D7CB0)
#define PROTO_SCENEAIQUEUECOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D8520)
#define PROTO_SCENEAIQUEUECOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82D76C0)
#define PROTO_SCENEAIQUEUECOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D8680)
#define PROTO_SCENEAIQUEUECOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D8400)
#define PROTO_SCENEAIQUEUECOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82D83A0)
#define PROTO_SCENEAIQUEUECOMPDATA_GET_SLOTSTATES_OFFSET UNITYSDK_OFFSET(0x82D7BB0)
#define PROTO_SCENEAIQUEUECOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82D7E60)
#define PROTO_SCENEAIQUEUECOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D7BF0)
#define PROTO_SCENEAIQUEUECOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82D7650)
#define PROTO_SCENEAIQUEUECOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D7C60)
#define PROTO_SCENEAIQUEUECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D82E0)
#define PROTO_SCENEAIQUEUECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82D7AC0)
#define PROTO_SCENEAIQUEUECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D83D0)
#define PROTO_SCENEAIQUEUECOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82D7BC0)
#define PROTO_SCENEAIQUEUECOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x82D7A80)
#define PROTO_SCENEAIQUEUECOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D8060)
#define PROTO_SCENEAIQUEUECOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82D7F90)
#define PROTO_SCENEAIQUEUECOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x82D7D20)

namespace Proto
{
	inline static constexpr unsigned int SceneAiQueueCompData_TypeDefinitionIndex = 28741;

	class SceneAiQueueCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AiQueueSlotState*>** StaticGet__repeated_slotStates_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AiQueueSlotState*>**)Il2CppClass::FromTypeDefinitionIndex(SceneAiQueueCompData_TypeDefinitionIndex)->GetStaticField(0x204E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneAiQueueCompData_TypeDefinitionIndex)->GetStaticField(0x204F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AiQueueSlotState*>* slotStates_; // 0x20

		::System::Void _ctor(::Proto::SceneAiQueueCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAiQueueCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneAiQueueCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAiQueueCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AiQueueSlotState*>* get_SlotStates()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AiQueueSlotState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_GET_SLOTSTATES_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneAiQueueCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAiQueueCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneAiQueueCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneAiQueueCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneAiQueueCompData* Clone()
		{
			return ((::Proto::SceneAiQueueCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneAiQueueCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAiQueueCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneAiQueueCompData* CreateInstance()
		{
			return ((::Proto::SceneAiQueueCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneAiQueueCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneAiQueueCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
