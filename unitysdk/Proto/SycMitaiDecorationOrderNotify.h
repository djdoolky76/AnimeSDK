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
namespace Proto { class MitaiDecorationOrder; }
namespace System { class String; }

#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA0B40)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DA0F80)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DA0910)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DA0BA0)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA0720)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DA03D0)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA0B50)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA0D30)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_GET_ORDERLIST_OFFSET UNITYSDK_OFFSET(0x6DA0B90)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DA0A40)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DA0E50)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA08A0)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DA0360)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA0850)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA0A70)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA0130)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA0D00)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DA0B10)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DA0B60)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DA0C10)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DA02B0)
#define PROTO_SYCMITAIDECORATIONORDERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA01B0)

namespace Proto
{
	inline static constexpr unsigned int SycMitaiDecorationOrderNotify_TypeDefinitionIndex = 26900;

	class SycMitaiDecorationOrderNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MitaiDecorationOrder*>** StaticGet__repeated_orderList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MitaiDecorationOrder*>**)Il2CppClass::FromTypeDefinitionIndex(SycMitaiDecorationOrderNotify_TypeDefinitionIndex)->GetStaticField(0x1AFA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SycMitaiDecorationOrderNotify_TypeDefinitionIndex)->GetStaticField(0x1AFA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MitaiDecorationOrder*>* orderList_; // 0x20

		::System::Void _ctor(::Proto::SycMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SycMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SycMitaiDecorationOrderNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SycMitaiDecorationOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SycMitaiDecorationOrderNotify* CreateInstance()
		{
			return ((::Proto::SycMitaiDecorationOrderNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SycMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SycMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SycMitaiDecorationOrderNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SycMitaiDecorationOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SycMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SycMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MitaiDecorationOrder*>* get_OrderList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MitaiDecorationOrder*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_GET_ORDERLIST_OFFSET))(this);
		}

		::Proto::SycMitaiDecorationOrderNotify* Clone()
		{
			return ((::Proto::SycMitaiDecorationOrderNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SycMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SycMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYCMITAIDECORATIONORDERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
