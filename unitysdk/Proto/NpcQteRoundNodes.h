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
namespace System { class String; }

#define PROTO_NPCQTEROUNDNODES_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6649050)
#define PROTO_NPCQTEROUNDNODES_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6649B50)
#define PROTO_NPCQTEROUNDNODES_CLEAR_OFFSET UNITYSDK_OFFSET(0x6649060)
#define PROTO_NPCQTEROUNDNODES_CLONE_OFFSET UNITYSDK_OFFSET(0x66497B0)
#define PROTO_NPCQTEROUNDNODES_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6649A50)
#define PROTO_NPCQTEROUNDNODES_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66491B0)
#define PROTO_NPCQTEROUNDNODES_EQUALS_OFFSET UNITYSDK_OFFSET(0x6649190)
#define PROTO_NPCQTEROUNDNODES_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6649690)
#define PROTO_NPCQTEROUNDNODES_GET_NODELIST_OFFSET UNITYSDK_OFFSET(0x66491A0)
#define PROTO_NPCQTEROUNDNODES_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6649570)
#define PROTO_NPCQTEROUNDNODES_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66492D0)
#define PROTO_NPCQTEROUNDNODES_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66492A0)
#define PROTO_NPCQTEROUNDNODES_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6649820)
#define PROTO_NPCQTEROUNDNODES_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6649A00)
#define PROTO_NPCQTEROUNDNODES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6649430)
#define PROTO_NPCQTEROUNDNODES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66494F0)
#define PROTO_NPCQTEROUNDNODES_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6649BC0)
#define PROTO_NPCQTEROUNDNODES_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6649400)
#define PROTO_NPCQTEROUNDNODES_WRITETO_OFFSET UNITYSDK_OFFSET(0x6649020)
#define PROTO_NPCQTEROUNDNODES__CCTOR_OFFSET UNITYSDK_OFFSET(0x66495B0)
#define PROTO_NPCQTEROUNDNODES__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6649970)
#define PROTO_NPCQTEROUNDNODES__CTOR_OFFSET UNITYSDK_OFFSET(0x6649120)

namespace Proto
{
	inline static constexpr unsigned int NpcQteRoundNodes_TypeDefinitionIndex = 30817;

	class NpcQteRoundNodes : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcQteRoundNodes_TypeDefinitionIndex)->GetStaticField(0x12DC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_nodeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcQteRoundNodes_TypeDefinitionIndex)->GetStaticField(0x12DD0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* nodeList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcQteRoundNodes* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcQteRoundNodes*))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcQteRoundNodes* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcQteRoundNodes*))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NodeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_GET_NODELIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcQteRoundNodes* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcQteRoundNodes*))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcQteRoundNodes* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcQteRoundNodes*))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcQteRoundNodes* Clone()
		{
			return ((::Proto::NpcQteRoundNodes*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcQteRoundNodes*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcQteRoundNodes*&))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcQteRoundNodes* CreateInstance()
		{
			return ((::Proto::NpcQteRoundNodes*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcQteRoundNodes*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcQteRoundNodes*&))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCQTEROUNDNODES_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
