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
namespace Proto { class NpcQteRoundNodes; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x635C9E0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x635CF00)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x635C560)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x635A8D0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x635B070)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x635C2E0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x635CB70)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x635C8C0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_NODELIST_OFFSET UNITYSDK_OFFSET(0x635CAF0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x635C880)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_QTEID_OFFSET UNITYSDK_OFFSET(0x635CB00)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_ROUNDLIST_OFFSET UNITYSDK_OFFSET(0x635CB20)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_TOTALROUND_OFFSET UNITYSDK_OFFSET(0x635CB30)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_WINROUND_OFFSET UNITYSDK_OFFSET(0x635CB50)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x635D120)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x635B110)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x635CA80)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x635C710)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x635D250)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x635CBE0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x635C9A0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_SET_QTEID_OFFSET UNITYSDK_OFFSET(0x635CB10)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_SET_TOTALROUND_OFFSET UNITYSDK_OFFSET(0x635CB40)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_SET_WINROUND_OFFSET UNITYSDK_OFFSET(0x635CB60)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x635CB80)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x635CBB0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x635D3B0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x635C9F0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x635C760)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewResult_Types_QteResult_TypeDefinitionIndex = 29133;

	class NpcSpecialInteractionPreviewResult_Types_QteResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcQteRoundNodes*>** StaticGet__repeated_roundList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcQteRoundNodes*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewResult_Types_QteResult_TypeDefinitionIndex)->GetStaticField(0x12E08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewResult_Types_QteResult_TypeDefinitionIndex)->GetStaticField(0x12E10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_nodeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewResult_Types_QteResult_TypeDefinitionIndex)->GetStaticField(0x12E18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* nodeList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcQteRoundNodes*>* roundList_; // 0x28
		::System::UInt32 winRound_; // 0x30
		::System::UInt32 qteId_; // 0x34
		::System::UInt32 totalRound_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* Clone()
		{
			return ((::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NodeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_NODELIST_OFFSET))(this);
		}

		::System::UInt32 get_QteId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_QTEID_OFFSET))(this);
		}

		::System::Void set_QteId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_SET_QTEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcQteRoundNodes*>* get_RoundList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcQteRoundNodes*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_ROUNDLIST_OFFSET))(this);
		}

		::System::UInt32 get_TotalRound()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_TOTALROUND_OFFSET))(this);
		}

		::System::Void set_TotalRound(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_SET_TOTALROUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_WinRound()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_GET_WINROUND_OFFSET))(this);
		}

		::System::Void set_WinRound(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_SET_WINROUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
