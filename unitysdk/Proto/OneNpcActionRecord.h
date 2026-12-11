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
namespace Proto { class NpcActionRecord; }
namespace System { class String; }

#define PROTO_ONENPCACTIONRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6429690)
#define PROTO_ONENPCACTIONRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6428D40)
#define PROTO_ONENPCACTIONRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x64289F0)
#define PROTO_ONENPCACTIONRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x6428840)
#define PROTO_ONENPCACTIONRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64294C0)
#define PROTO_ONENPCACTIONRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6429160)
#define PROTO_ONENPCACTIONRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6428C50)
#define PROTO_ONENPCACTIONRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6429040)
#define PROTO_ONENPCACTIONRECORD_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6429650)
#define PROTO_ONENPCACTIONRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6428C60)
#define PROTO_ONENPCACTIONRECORD_GET_RECORDLIST_OFFSET UNITYSDK_OFFSET(0x6428E40)
#define PROTO_ONENPCACTIONRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64296A0)
#define PROTO_ONENPCACTIONRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6428B20)
#define PROTO_ONENPCACTIONRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6428890)
#define PROTO_ONENPCACTIONRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64295D0)
#define PROTO_ONENPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6428F90)
#define PROTO_ONENPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6428E50)
#define PROTO_ONENPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6429660)
#define PROTO_ONENPCACTIONRECORD_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6429610)
#define PROTO_ONENPCACTIONRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6429620)
#define PROTO_ONENPCACTIONRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x6429720)
#define PROTO_ONENPCACTIONRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x6428750)
#define PROTO_ONENPCACTIONRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6428C90)
#define PROTO_ONENPCACTIONRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x64288E0)

namespace Proto
{
	inline static constexpr unsigned int OneNpcActionRecord_TypeDefinitionIndex = 29610;

	class OneNpcActionRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OneNpcActionRecord_TypeDefinitionIndex)->GetStaticField(0x14328, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcActionRecord*>** StaticGet__repeated_recordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcActionRecord*>**)Il2CppClass::FromTypeDefinitionIndex(OneNpcActionRecord_TypeDefinitionIndex)->GetStaticField(0x14330, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionRecord*>* recordList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OneNpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneNpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD__CTOR_1_OFFSET))(this);
		}

		::Proto::OneNpcActionRecord* Clone()
		{
			return ((::Proto::OneNpcActionRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::OneNpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OneNpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionRecord*>* get_RecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcActionRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_GET_RECORDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::OneNpcActionRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneNpcActionRecord*&))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::OneNpcActionRecord* CreateInstance()
		{
			return ((::Proto::OneNpcActionRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::OneNpcActionRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OneNpcActionRecord*&))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_GET_NPCCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::OneNpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneNpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::OneNpcActionRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OneNpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ONENPCACTIONRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
