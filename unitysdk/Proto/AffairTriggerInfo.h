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
namespace Proto { class NpcAffairMatchInfo; }
namespace System { class String; }

#define PROTO_AFFAIRTRIGGERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69EB550)
#define PROTO_AFFAIRTRIGGERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69EB0F0)
#define PROTO_AFFAIRTRIGGERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x69EAE40)
#define PROTO_AFFAIRTRIGGERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x69B71D0)
#define PROTO_AFFAIRTRIGGERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EB2F0)
#define PROTO_AFFAIRTRIGGERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69EAAD0)
#define PROTO_AFFAIRTRIGGERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x69EAAC0)
#define PROTO_AFFAIRTRIGGERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69EB1D0)
#define PROTO_AFFAIRTRIGGERINFO_GET_NPCAFFAIRMATCHINFOLIST_OFFSET UNITYSDK_OFFSET(0x69EB1C0)
#define PROTO_AFFAIRTRIGGERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69EB4F0)
#define PROTO_AFFAIRTRIGGERINFO_GET_TRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0x69EB7D0)
#define PROTO_AFFAIRTRIGGERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69EB9A0)
#define PROTO_AFFAIRTRIGGERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EAFC0)
#define PROTO_AFFAIRTRIGGERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69EAF70)
#define PROTO_AFFAIRTRIGGERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69EB400)
#define PROTO_AFFAIRTRIGGERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69EB7E0)
#define PROTO_AFFAIRTRIGGERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69EB6A0)
#define PROTO_AFFAIRTRIGGERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69EB670)
#define PROTO_AFFAIRTRIGGERINFO_SET_TRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0x69EB7C0)
#define PROTO_AFFAIRTRIGGERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69EAA90)
#define PROTO_AFFAIRTRIGGERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x69EB520)
#define PROTO_AFFAIRTRIGGERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x69EB8B0)
#define PROTO_AFFAIRTRIGGERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69EB560)
#define PROTO_AFFAIRTRIGGERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x69EB440)

namespace Proto
{
	inline static constexpr unsigned int AffairTriggerInfo_TypeDefinitionIndex = 32729;

	class AffairTriggerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairMatchInfo*>** StaticGet__repeated_npcAffairMatchInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairMatchInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AffairTriggerInfo_TypeDefinitionIndex)->GetStaticField(0x132A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AffairTriggerInfo_TypeDefinitionIndex)->GetStaticField(0x132A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairMatchInfo*>* npcAffairMatchInfoList_; // 0x20
		::System::UInt32 triggerType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AffairTriggerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerInfo*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AffairTriggerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AffairTriggerInfo*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AffairTriggerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerInfo*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AffairTriggerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerInfo*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairMatchInfo*>* get_NpcAffairMatchInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairMatchInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_GET_NPCAFFAIRMATCHINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::AffairTriggerInfo* CreateInstance()
		{
			return ((::Proto::AffairTriggerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AffairTriggerInfo* Clone()
		{
			return ((::Proto::AffairTriggerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AffairTriggerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AffairTriggerInfo*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TriggerType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_SET_TRIGGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TriggerType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_GET_TRIGGERTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AffairTriggerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerInfo*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
