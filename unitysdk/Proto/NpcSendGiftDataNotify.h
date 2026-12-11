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
namespace Proto { class DailyNpcWant; }
namespace Proto { class NpcGiftRecordData; }
namespace Proto { class NpcRemainDailyGiftTimes; }
namespace System { class String; }

#define PROTO_NPCSENDGIFTDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x660C990)
#define PROTO_NPCSENDGIFTDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x660C890)
#define PROTO_NPCSENDGIFTDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x660BFF0)
#define PROTO_NPCSENDGIFTDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x660CD40)
#define PROTO_NPCSENDGIFTDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x660CE20)
#define PROTO_NPCSENDGIFTDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x660BAD0)
#define PROTO_NPCSENDGIFTDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x660CDB0)
#define PROTO_NPCSENDGIFTDATANOTIFY_GET_DAILYNPCWANT_OFFSET UNITYSDK_OFFSET(0x660BAA0)
#define PROTO_NPCSENDGIFTDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x660C770)
#define PROTO_NPCSENDGIFTDATANOTIFY_GET_NPCGIFTRECORDDATALIST_OFFSET UNITYSDK_OFFSET(0x660D300)
#define PROTO_NPCSENDGIFTDATANOTIFY_GET_NPCREMAINDAILYGIFTTIMESLIST_OFFSET UNITYSDK_OFFSET(0x660BAC0)
#define PROTO_NPCSENDGIFTDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x660CDF0)
#define PROTO_NPCSENDGIFTDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x660CB50)
#define PROTO_NPCSENDGIFTDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x660C9A0)
#define PROTO_NPCSENDGIFTDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x660CCD0)
#define PROTO_NPCSENDGIFTDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x660CC80)
#define PROTO_NPCSENDGIFTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x660D130)
#define PROTO_NPCSENDGIFTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x660D000)
#define PROTO_NPCSENDGIFTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x660CDC0)
#define PROTO_NPCSENDGIFTDATANOTIFY_SET_DAILYNPCWANT_OFFSET UNITYSDK_OFFSET(0x660BAB0)
#define PROTO_NPCSENDGIFTDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x660CB20)
#define PROTO_NPCSENDGIFTDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x660C960)
#define PROTO_NPCSENDGIFTDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x660C640)
#define PROTO_NPCSENDGIFTDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x660C500)
#define PROTO_NPCSENDGIFTDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x660C260)

namespace Proto
{
	inline static constexpr unsigned int NpcSendGiftDataNotify_TypeDefinitionIndex = 30677;

	class NpcSendGiftDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSendGiftDataNotify_TypeDefinitionIndex)->GetStaticField(0x13B38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcGiftRecordData*>** StaticGet__repeated_npcGiftRecordDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcGiftRecordData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSendGiftDataNotify_TypeDefinitionIndex)->GetStaticField(0x13B40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcRemainDailyGiftTimes*>** StaticGet__repeated_npcRemainDailyGiftTimesList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcRemainDailyGiftTimes*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSendGiftDataNotify_TypeDefinitionIndex)->GetStaticField(0x13B48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGiftRecordData*>* npcGiftRecordDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcRemainDailyGiftTimes*>* npcRemainDailyGiftTimesList_; // 0x28
		::Proto::DailyNpcWant* dailyNpcWant_; // 0x30

		::System::Void _ctor(::Proto::NpcSendGiftDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGiftDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::DailyNpcWant* get_DailyNpcWant()
		{
			return ((::Proto::DailyNpcWant*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_GET_DAILYNPCWANT_OFFSET))(this);
		}

		::System::Void set_DailyNpcWant(::Proto::DailyNpcWant* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyNpcWant*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_SET_DAILYNPCWANT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcRemainDailyGiftTimes*>* get_NpcRemainDailyGiftTimesList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcRemainDailyGiftTimes*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_GET_NPCREMAINDAILYGIFTTIMESLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSendGiftDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGiftDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcSendGiftDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGiftDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSendGiftDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSendGiftDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSendGiftDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSendGiftDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcSendGiftDataNotify* Clone()
		{
			return ((::Proto::NpcSendGiftDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSendGiftDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSendGiftDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcSendGiftDataNotify* CreateInstance()
		{
			return ((::Proto::NpcSendGiftDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGiftRecordData*>* get_NpcGiftRecordDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGiftRecordData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSENDGIFTDATANOTIFY_GET_NPCGIFTRECORDDATALIST_OFFSET))(this);
		}
	};
}
