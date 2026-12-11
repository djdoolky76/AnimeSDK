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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCDIARYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x683C170)
#define PROTO_NPCDIARYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x683C100)
#define PROTO_NPCDIARYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x683C180)
#define PROTO_NPCDIARYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x683C560)
#define PROTO_NPCDIARYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683CCA0)
#define PROTO_NPCDIARYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x683C780)
#define PROTO_NPCDIARYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x683CDB0)
#define PROTO_NPCDIARYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683C440)
#define PROTO_NPCDIARYDATA_GET_DIARYENTRYLIST_OFFSET UNITYSDK_OFFSET(0x683C700)
#define PROTO_NPCDIARYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x683BFA0)
#define PROTO_NPCDIARYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x683C710)
#define PROTO_NPCDIARYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x683BFD0)
#define PROTO_NPCDIARYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x683C5B0)
#define PROTO_NPCDIARYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683C2B0)
#define PROTO_NPCDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x683C2F0)
#define PROTO_NPCDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x683CDC0)
#define PROTO_NPCDIARYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683CB50)
#define PROTO_NPCDIARYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x683CB20)
#define PROTO_NPCDIARYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x683CB80)
#define PROTO_NPCDIARYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x683CBB0)
#define PROTO_NPCDIARYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x683C600)
#define PROTO_NPCDIARYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x683C390)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryData_TypeDefinitionIndex = 31682;

	class NpcDiaryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryData_TypeDefinitionIndex)->GetStaticField(0x11690, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_diaryEntryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryData_TypeDefinitionIndex)->GetStaticField(0x11698, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* diaryEntryList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryData*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcDiaryData* Clone()
		{
			return ((::Proto::NpcDiaryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_DiaryEntryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_GET_DIARYENTRYLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcDiaryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcDiaryData* CreateInstance()
		{
			return ((::Proto::NpcDiaryData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcDiaryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryData*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
