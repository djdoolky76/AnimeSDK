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
namespace Proto { class NpcSpecialActivityData; }
namespace Proto { class NpcSpecialEntityData; }
namespace System { class String; }

#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x712EE90)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x712EEA0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x712E2D0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x712EA10)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x712E6F0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x712DED0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x712E4D0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x712DD30)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_NPCSPECIALACTIVITYDATALIST_OFFSET UNITYSDK_OFFSET(0x712EF30)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_NPCSPECIALENTITYDATALIST_OFFSET UNITYSDK_OFFSET(0x712EF70)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x712DEA0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x712ECC0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x712E5C0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x712EA80)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x712DE50)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x712E4E0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x712DC60)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x712DD00)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x712E4A0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x712EF40)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x712ED60)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x712E8D0)
#define PROTO_NPCSPECIALACTIVITYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x712EAF0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialActivityDataNotify_TypeDefinitionIndex = 36005;

	class NpcSpecialActivityDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialEntityData*>** StaticGet__repeated_npcSpecialEntityDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialActivityDataNotify_TypeDefinitionIndex)->GetStaticField(0x13BC0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialActivityDataNotify_TypeDefinitionIndex)->GetStaticField(0x13BC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialActivityData*>** StaticGet__repeated_npcSpecialActivityDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialActivityData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialActivityDataNotify_TypeDefinitionIndex)->GetStaticField(0x13BD0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialActivityData*>* npcSpecialActivityDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialEntityData*>* npcSpecialEntityDataList_; // 0x28

		::System::Void _ctor(::Proto::NpcSpecialActivityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialActivityDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialActivityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialActivityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialActivityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialActivityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcSpecialActivityDataNotify* CreateInstance()
		{
			return ((::Proto::NpcSpecialActivityDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcSpecialActivityDataNotify* Clone()
		{
			return ((::Proto::NpcSpecialActivityDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialActivityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSpecialActivityDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialActivityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialActivityData*>* get_NpcSpecialActivityDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialActivityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_NPCSPECIALACTIVITYDATALIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialEntityData*>* get_NpcSpecialEntityDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALACTIVITYDATANOTIFY_GET_NPCSPECIALENTITYDATALIST_OFFSET))(this);
		}
	};
}
