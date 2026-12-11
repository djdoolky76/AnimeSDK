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
namespace Proto { class CropMessageInfo; }
namespace System { class String; }

#define PROTO_MARKETMESSAGEGETLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A632B0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A64550)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A63E40)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A644B0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A63B00)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A63330)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A63910)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A639B0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_MESSAGEINFOLIST_OFFSET UNITYSDK_OFFSET(0x6A641E0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A631D0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A64540)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_SELFMESSAGEINFOLIST_OFFSET UNITYSDK_OFFSET(0x6A63900)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A637D0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A63210)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A632C0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A63920)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A636B0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A641F0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A63970)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A64380)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A63680)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A63AD0)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A64390)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A63D00)
#define PROTO_MARKETMESSAGEGETLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A64010)

namespace Proto
{
	inline static constexpr unsigned int MarketMessageGetListNotify_TypeDefinitionIndex = 33044;

	class MarketMessageGetListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropMessageInfo*>** StaticGet__repeated_messageInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropMessageInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageGetListNotify_TypeDefinitionIndex)->GetStaticField(0x18D88, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageGetListNotify_TypeDefinitionIndex)->GetStaticField(0x18D90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropMessageInfo*>** StaticGet__repeated_selfMessageInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropMessageInfo*>**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageGetListNotify_TypeDefinitionIndex)->GetStaticField(0x18D98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMessageInfo*>* selfMessageInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMessageInfo*>* messageInfoList_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::MarketMessageGetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageGetListNotify*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MarketMessageGetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageGetListNotify*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MarketMessageGetListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageGetListNotify*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMessageInfo*>* get_SelfMessageInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMessageInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_SELFMESSAGEINFOLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MarketMessageGetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MarketMessageGetListNotify*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MarketMessageGetListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MarketMessageGetListNotify*&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MarketMessageGetListNotify* CreateInstance()
		{
			return ((::Proto::MarketMessageGetListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MarketMessageGetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageGetListNotify*))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMessageInfo*>* get_MessageInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMessageInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_MESSAGEINFOLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MarketMessageGetListNotify* Clone()
		{
			return ((::Proto::MarketMessageGetListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGEGETLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
