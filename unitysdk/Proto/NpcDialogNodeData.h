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

#define PROTO_NPCDIALOGNODEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6877F20)
#define PROTO_NPCDIALOGNODEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6878990)
#define PROTO_NPCDIALOGNODEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6878AA0)
#define PROTO_NPCDIALOGNODEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6877F30)
#define PROTO_NPCDIALOGNODEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6878230)
#define PROTO_NPCDIALOGNODEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6878380)
#define PROTO_NPCDIALOGNODEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68784D0)
#define PROTO_NPCDIALOGNODEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6878520)
#define PROTO_NPCDIALOGNODEDATA_GET_ISADD_OFFSET UNITYSDK_OFFSET(0x6878A80)
#define PROTO_NPCDIALOGNODEDATA_GET_NODEIDLIST_OFFSET UNITYSDK_OFFSET(0x68784C0)
#define PROTO_NPCDIALOGNODEDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6878C50)
#define PROTO_NPCDIALOGNODEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6878480)
#define PROTO_NPCDIALOGNODEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6878940)
#define PROTO_NPCDIALOGNODEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6878810)
#define PROTO_NPCDIALOGNODEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6877FA0)
#define PROTO_NPCDIALOGNODEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6878330)
#define PROTO_NPCDIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6878100)
#define PROTO_NPCDIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6878640)
#define PROTO_NPCDIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68784E0)
#define PROTO_NPCDIALOGNODEDATA_SET_ISADD_OFFSET UNITYSDK_OFFSET(0x6877E00)
#define PROTO_NPCDIALOGNODEDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6878A90)
#define PROTO_NPCDIALOGNODEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6878200)
#define PROTO_NPCDIALOGNODEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6878C60)
#define PROTO_NPCDIALOGNODEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6878B70)
#define PROTO_NPCDIALOGNODEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6877EB0)
#define PROTO_NPCDIALOGNODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6877E10)

namespace Proto
{
	inline static constexpr unsigned int NpcDialogNodeData_TypeDefinitionIndex = 31836;

	class NpcDialogNodeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDialogNodeData_TypeDefinitionIndex)->GetStaticField(0x13858, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_nodeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcDialogNodeData_TypeDefinitionIndex)->GetStaticField(0x13860, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* nodeIdList_; // 0x20
		::System::Boolean isAdd_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor(::Proto::NpcDialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA__CCTOR_OFFSET))();
		}

		::System::Void set_IsAdd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_SET_ISADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcDialogNodeData* Clone()
		{
			return ((::Proto::NpcDialogNodeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcDialogNodeData* CreateInstance()
		{
			return ((::Proto::NpcDialogNodeData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcDialogNodeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDialogNodeData*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_NodeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_GET_NODEIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcDialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_GET_ISADD_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDialogNodeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDialogNodeData*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIALOGNODEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
