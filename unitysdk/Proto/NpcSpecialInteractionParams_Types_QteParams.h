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

#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70FFCA0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70FFFB0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x70FF830)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x70FCAE0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70FC7C0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70FF5B0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x70FFDE0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FFB80)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x70FFDA0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_NODEIDLIST_OFFSET UNITYSDK_OFFSET(0x70FFDC0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70FFB40)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_ROUNDLIST_OFFSET UNITYSDK_OFFSET(0x70FFDD0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71000C0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70FC8C0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70FFD30)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70FF9D0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71001F0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70FFE50)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FFC60)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x70FFDB0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70FFDF0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x70FFE20)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7100330)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70FFCB0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x70FFA20)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionParams_Types_QteParams_TypeDefinitionIndex = 35890;

	class NpcSpecialInteractionParams_Types_QteParams : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionParams_Types_QteParams_TypeDefinitionIndex)->GetStaticField(0x13C58, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcQteRoundNodes*>** StaticGet__repeated_roundList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcQteRoundNodes*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionParams_Types_QteParams_TypeDefinitionIndex)->GetStaticField(0x13C60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_nodeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionParams_Types_QteParams_TypeDefinitionIndex)->GetStaticField(0x13C68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcQteRoundNodes*>* roundList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* nodeIdList_; // 0x28
		::System::UInt32 difficulty_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionParams_Types_QteParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_QteParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionParams_Types_QteParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_QteParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcSpecialInteractionParams_Types_QteParams* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionParams_Types_QteParams*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionParams_Types_QteParams*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionParams_Types_QteParams*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionParams_Types_QteParams* Clone()
		{
			return ((::Proto::NpcSpecialInteractionParams_Types_QteParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionParams_Types_QteParams*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_QteParams*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Difficulty()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_DIFFICULTY_OFFSET))(this);
		}

		::System::Void set_Difficulty(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_SET_DIFFICULTY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NodeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_NODEIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcQteRoundNodes*>* get_RoundList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcQteRoundNodes*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_GET_ROUNDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionParams_Types_QteParams* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_QteParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionParams_Types_QteParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_QteParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QTEPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
