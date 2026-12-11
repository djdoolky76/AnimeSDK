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

#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C011B0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C017D0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C01410)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C01AF0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C01C00)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C012D0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C01D50)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_DAILYPUTGIFTUIDLIST_OFFSET UNITYSDK_OFFSET(0x7C01EA0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_DAILYTAKESOUVENIRUIDLIST_OFFSET UNITYSDK_OFFSET(0x7C01BF0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C018A0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C01D60)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C019C0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C01250)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C01B80)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C01510)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C01DA0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C011C0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C01860)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C012A0)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C01180)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C01700)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C01650)
#define PROTO_SYNCPLAYERSTATIONDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C01560)

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerStationDataNotify_TypeDefinitionIndex = 38226;

	class SyncPlayerStationDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dailyTakeSouvenirUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SyncPlayerStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x19F70, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dailyPutGiftUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SyncPlayerStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x19F78, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncPlayerStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x19F80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dailyTakeSouvenirUidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dailyPutGiftUidList_; // 0x28

		::System::Void _ctor(::Proto::SyncPlayerStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SyncPlayerStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncPlayerStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncPlayerStationDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncPlayerStationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SyncPlayerStationDataNotify* Clone()
		{
			return ((::Proto::SyncPlayerStationDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DailyTakeSouvenirUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_DAILYTAKESOUVENIRUIDLIST_OFFSET))(this);
		}

		static ::Proto::SyncPlayerStationDataNotify* CreateInstance()
		{
			return ((::Proto::SyncPlayerStationDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SyncPlayerStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncPlayerStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SyncPlayerStationDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerStationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DailyPutGiftUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_GET_DAILYPUTGIFTUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERSTATIONDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
