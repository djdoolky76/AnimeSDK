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

#define PROTO_PASSERBYPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDF2B0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EDFA40)
#define PROTO_PASSERBYPLAYERINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EDF320)
#define PROTO_PASSERBYPLAYERINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EDF1B0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDF7A0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EDF2C0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EDF790)
#define PROTO_PASSERBYPLAYERINFONOTIFY_GET_DAILYSIGNALPLAYERSENTUIDLIST_OFFSET UNITYSDK_OFFSET(0x7EDFA30)
#define PROTO_PASSERBYPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDF540)
#define PROTO_PASSERBYPLAYERINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EDF4E0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_GET_PASSERBYREQUESTINGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7EDF1A0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_GET_SIGNALCOUNTSENDLEFT_OFFSET UNITYSDK_OFFSET(0x7EDF9E0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EDF480)
#define PROTO_PASSERBYPLAYERINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDEED0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EDF200)
#define PROTO_PASSERBYPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDF8C0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDF370)
#define PROTO_PASSERBYPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDF660)
#define PROTO_PASSERBYPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDF510)
#define PROTO_PASSERBYPLAYERINFONOTIFY_SET_SIGNALCOUNTSENDLEFT_OFFSET UNITYSDK_OFFSET(0x7EDFA20)
#define PROTO_PASSERBYPLAYERINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EDF9F0)
#define PROTO_PASSERBYPLAYERINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EDFB20)
#define PROTO_PASSERBYPLAYERINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EDF910)
#define PROTO_PASSERBYPLAYERINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EDF0F0)
#define PROTO_PASSERBYPLAYERINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDF000)

namespace Proto
{
	inline static constexpr unsigned int PasserByPlayerInfoNotify_TypeDefinitionIndex = 39607;

	class PasserByPlayerInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByPlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1FF10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_dailySignalPlayerSentUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PasserByPlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1FF18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_passerByRequestingUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PasserByPlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1FF20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* dailySignalPlayerSentUidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* passerByRequestingUidList_; // 0x28
		::System::UInt32 signalCountSendLeft_; // 0x30

		::System::Void _ctor(::Proto::PasserByPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PasserByRequestingUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_GET_PASSERBYREQUESTINGUIDLIST_OFFSET))(this);
		}

		::Proto::PasserByPlayerInfoNotify* Clone()
		{
			return ((::Proto::PasserByPlayerInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PasserByPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PasserByPlayerInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByPlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PasserByPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByPlayerInfoNotify* CreateInstance()
		{
			return ((::Proto::PasserByPlayerInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SignalCountSendLeft()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_GET_SIGNALCOUNTSENDLEFT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByPlayerInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByPlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SignalCountSendLeft(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_SET_SIGNALCOUNTSENDLEFT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DailySignalPlayerSentUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_GET_DAILYSIGNALPLAYERSENTUIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYPLAYERINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
