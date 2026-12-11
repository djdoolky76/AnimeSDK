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

#define PROTO_NPCSEATDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C546F0)
#define PROTO_NPCSEATDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C53E80)
#define PROTO_NPCSEATDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C54870)
#define PROTO_NPCSEATDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7C54A50)
#define PROTO_NPCSEATDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C54940)
#define PROTO_NPCSEATDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C545D0)
#define PROTO_NPCSEATDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C54AD0)
#define PROTO_NPCSEATDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C54200)
#define PROTO_NPCSEATDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C54320)
#define PROTO_NPCSEATDATA_GET_NPCCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x7C54A40)
#define PROTO_NPCSEATDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C53F70)
#define PROTO_NPCSEATDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C540D0)
#define PROTO_NPCSEATDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C53E40)
#define PROTO_NPCSEATDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C54470)
#define PROTO_NPCSEATDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C54080)
#define PROTO_NPCSEATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C53FB0)
#define PROTO_NPCSEATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C54700)
#define PROTO_NPCSEATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C54430)
#define PROTO_NPCSEATDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7C54AC0)
#define PROTO_NPCSEATDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C54840)
#define PROTO_NPCSEATDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C546C0)
#define PROTO_NPCSEATDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C54AE0)
#define PROTO_NPCSEATDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C543A0)
#define PROTO_NPCSEATDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7C54330)

namespace Proto
{
	inline static constexpr unsigned int NpcSeatData_TypeDefinitionIndex = 38423;

	class NpcSeatData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSeatData_TypeDefinitionIndex)->GetStaticField(0x1A340, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSeatData_TypeDefinitionIndex)->GetStaticField(0x1A348, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcCfgIdList_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSeatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSeatData*))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcSeatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSeatData*))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSeatData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSeatData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_GET_ID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSeatData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSeatData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSeatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSeatData*))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSeatData* CreateInstance()
		{
			return ((::Proto::NpcSeatData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_GET_NPCCFGIDLIST_OFFSET))(this);
		}

		::Proto::NpcSeatData* Clone()
		{
			return ((::Proto::NpcSeatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSeatData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSeatData*))((::PBYTE)hIl2Cpp + PROTO_NPCSEATDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
