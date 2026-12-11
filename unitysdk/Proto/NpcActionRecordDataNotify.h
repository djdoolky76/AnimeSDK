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
namespace Proto { class OneNpcActionRecord; }
namespace System { class String; }

#define PROTO_NPCACTIONRECORDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7292190)
#define PROTO_NPCACTIONRECORDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72922A0)
#define PROTO_NPCACTIONRECORDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7292440)
#define PROTO_NPCACTIONRECORDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7291D50)
#define PROTO_NPCACTIONRECORDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7291F30)
#define PROTO_NPCACTIONRECORDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72925F0)
#define PROTO_NPCACTIONRECORDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7292290)
#define PROTO_NPCACTIONRECORDDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7292940)
#define PROTO_NPCACTIONRECORDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7291C30)
#define PROTO_NPCACTIONRECORDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7292310)
#define PROTO_NPCACTIONRECORDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7292950)
#define PROTO_NPCACTIONRECORDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7291BC0)
#define PROTO_NPCACTIONRECORDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7291DC0)
#define PROTO_NPCACTIONRECORDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7292060)
#define PROTO_NPCACTIONRECORDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72923A0)
#define PROTO_NPCACTIONRECORDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7292570)
#define PROTO_NPCACTIONRECORDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7292370)
#define PROTO_NPCACTIONRECORDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7292340)
#define PROTO_NPCACTIONRECORDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7292160)
#define PROTO_NPCACTIONRECORDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72921A0)
#define PROTO_NPCACTIONRECORDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72920B0)
#define PROTO_NPCACTIONRECORDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7291E30)

namespace Proto
{
	inline static constexpr unsigned int NpcActionRecordDataNotify_TypeDefinitionIndex = 36834;

	class NpcActionRecordDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::OneNpcActionRecord*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OneNpcActionRecord*>**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecordDataNotify_TypeDefinitionIndex)->GetStaticField(0x13608, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecordDataNotify_TypeDefinitionIndex)->GetStaticField(0x13610, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OneNpcActionRecord*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::NpcActionRecordDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcActionRecordDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcActionRecordDataNotify* Clone()
		{
			return ((::Proto::NpcActionRecordDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcActionRecordDataNotify* CreateInstance()
		{
			return ((::Proto::NpcActionRecordDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcActionRecordDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionRecordDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionRecordDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OneNpcActionRecord*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OneNpcActionRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcActionRecordDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionRecordDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionRecordDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
