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
namespace Proto { class SkillData; }
namespace System { class String; }

#define PROTO_NPCSKILLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x700AEC0)
#define PROTO_NPCSKILLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x700B820)
#define PROTO_NPCSKILLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x700A9A0)
#define PROTO_NPCSKILLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x700B6E0)
#define PROTO_NPCSKILLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700B490)
#define PROTO_NPCSKILLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x700B0E0)
#define PROTO_NPCSKILLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x700B900)
#define PROTO_NPCSKILLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700AF10)
#define PROTO_NPCSKILLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x700B030)
#define PROTO_NPCSKILLDATANOTIFY_GET_SKILLLIST_OFFSET UNITYSDK_OFFSET(0x700AAF0)
#define PROTO_NPCSKILLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x700B890)
#define PROTO_NPCSKILLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x700AD10)
#define PROTO_NPCSKILLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x700B070)
#define PROTO_NPCSKILLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700AE40)
#define PROTO_NPCSKILLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x700B620)
#define PROTO_NPCSKILLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x700B770)
#define PROTO_NPCSKILLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700AED0)
#define PROTO_NPCSKILLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x700B7F0)
#define PROTO_NPCSKILLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x700AE90)
#define PROTO_NPCSKILLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x700A870)
#define PROTO_NPCSKILLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x700AC40)
#define PROTO_NPCSKILLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x700AB00)

namespace Proto
{
	inline static constexpr unsigned int NpcSkillDataNotify_TypeDefinitionIndex = 35352;

	class NpcSkillDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SkillData*>** StaticGet__repeated_skillList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SkillData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSkillDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BF28, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSkillDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BF30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SkillData*>* skillList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSkillDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSkillDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SkillData*>* get_SkillList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SkillData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_GET_SKILLLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSkillDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSkillDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcSkillDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSkillDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSkillDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSkillDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSkillDataNotify* CreateInstance()
		{
			return ((::Proto::NpcSkillDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSkillDataNotify* Clone()
		{
			return ((::Proto::NpcSkillDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcSkillDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSkillDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcSkillDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSkillDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSKILLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
