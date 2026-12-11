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

#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7056090)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70565E0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70562B0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7056160)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70567A0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7055FA0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70565D0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7055D30)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_GET_EXPIREDSEASONTASKIDLIST_OFFSET UNITYSDK_OFFSET(0x7056590)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7056760)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70565A0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7056460)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7055E50)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7056260)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70560A0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70563E0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70568A0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7056730)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70568E0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7056650)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70561D0)
#define PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7056370)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonExpiredTaskRecordNotify_TypeDefinitionIndex = 35536;

	class ThemeSeasonExpiredTaskRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_expiredSeasonTaskIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonExpiredTaskRecordNotify_TypeDefinitionIndex)->GetStaticField(0x1C310, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonExpiredTaskRecordNotify_TypeDefinitionIndex)->GetStaticField(0x1C318, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* expiredSeasonTaskIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ThemeSeasonExpiredTaskRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonExpiredTaskRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ThemeSeasonExpiredTaskRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonExpiredTaskRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ThemeSeasonExpiredTaskRecordNotify* Clone()
		{
			return ((::Proto::ThemeSeasonExpiredTaskRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeSeasonExpiredTaskRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeSeasonExpiredTaskRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExpiredSeasonTaskIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_GET_EXPIREDSEASONTASKIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ThemeSeasonExpiredTaskRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonExpiredTaskRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ThemeSeasonExpiredTaskRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeSeasonExpiredTaskRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeSeasonExpiredTaskRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonExpiredTaskRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::ThemeSeasonExpiredTaskRecordNotify* CreateInstance()
		{
			return ((::Proto::ThemeSeasonExpiredTaskRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONEXPIREDTASKRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
