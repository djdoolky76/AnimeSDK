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
namespace Proto { class ChangeNpcResidentsData; }
namespace System { class String; }

#define PROTO_CHANGENPCRESIDENTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6531650)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65316E0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6531080)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6531750)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6530BA0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6530D00)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65311B0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x65309D0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6531500)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6531390)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65318E0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6531260)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65311F0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65309E0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6530A30)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6531660)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65314C0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65311C0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6531620)
#define PROTO_CHANGENPCRESIDENTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65313D0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65317E0)
#define PROTO_CHANGENPCRESIDENTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6530AF0)

namespace Proto
{
	inline static constexpr unsigned int ChangeNpcResidentsNotify_TypeDefinitionIndex = 30120;

	class ChangeNpcResidentsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ChangeNpcResidentsData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ChangeNpcResidentsData*>**)Il2CppClass::FromTypeDefinitionIndex(ChangeNpcResidentsNotify_TypeDefinitionIndex)->GetStaticField(0x13318, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeNpcResidentsNotify_TypeDefinitionIndex)->GetStaticField(0x13320, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChangeNpcResidentsData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ChangeNpcResidentsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChangeNpcResidentsData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChangeNpcResidentsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ChangeNpcResidentsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChangeNpcResidentsNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ChangeNpcResidentsNotify* CreateInstance()
		{
			return ((::Proto::ChangeNpcResidentsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ChangeNpcResidentsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ChangeNpcResidentsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChangeNpcResidentsNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChangeNpcResidentsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ChangeNpcResidentsNotify* Clone()
		{
			return ((::Proto::ChangeNpcResidentsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ChangeNpcResidentsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsNotify*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
