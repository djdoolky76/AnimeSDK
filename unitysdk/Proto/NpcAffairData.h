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
namespace Proto { class AffairData; }
namespace System { class String; }

#define PROTO_NPCAFFAIRDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D147E0)
#define PROTO_NPCAFFAIRDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D13C90)
#define PROTO_NPCAFFAIRDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D147F0)
#define PROTO_NPCAFFAIRDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D14100)
#define PROTO_NPCAFFAIRDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D146A0)
#define PROTO_NPCAFFAIRDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D142A0)
#define PROTO_NPCAFFAIRDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D14A20)
#define PROTO_NPCAFFAIRDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D13D70)
#define PROTO_NPCAFFAIRDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D14A30)
#define PROTO_NPCAFFAIRDATA_GET_SHAREDAFFAIRLIST_OFFSET UNITYSDK_OFFSET(0x6D14920)
#define PROTO_NPCAFFAIRDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D13FD0)
#define PROTO_NPCAFFAIRDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D13EC0)
#define PROTO_NPCAFFAIRDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D14150)
#define PROTO_NPCAFFAIRDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D13D00)
#define PROTO_NPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D13F30)
#define PROTO_NPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D13C10)
#define PROTO_NPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D13D40)
#define PROTO_NPCAFFAIRDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D13E90)
#define PROTO_NPCAFFAIRDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D147B0)
#define PROTO_NPCAFFAIRDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D14930)
#define PROTO_NPCAFFAIRDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D141A0)
#define PROTO_NPCAFFAIRDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D145F0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairData_TypeDefinitionIndex = 34352;

	class NpcAffairData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AffairData*>** StaticGet__repeated_sharedAffairList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AffairData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairData_TypeDefinitionIndex)->GetStaticField(0x11638, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairData_TypeDefinitionIndex)->GetStaticField(0x11640, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairData*>* sharedAffairList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairData*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcAffairData* Clone()
		{
			return ((::Proto::NpcAffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcAffairData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairData*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcAffairData* CreateInstance()
		{
			return ((::Proto::NpcAffairData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairData*>* get_SharedAffairList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_GET_SHAREDAFFAIRLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDATA_GET_PARSER_OFFSET))();
		}
	};
}
