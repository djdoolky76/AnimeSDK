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

#define PROTO_DELMAILNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C9AB80)
#define PROTO_DELMAILNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C9AB10)
#define PROTO_DELMAILNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C9AA30)
#define PROTO_DELMAILNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C9AF60)
#define PROTO_DELMAILNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C9B210)
#define PROTO_DELMAILNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C9A920)
#define PROTO_DELMAILNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C9B400)
#define PROTO_DELMAILNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C9AE40)
#define PROTO_DELMAILNOTIFY_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x6C9AB90)
#define PROTO_DELMAILNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C9B410)
#define PROTO_DELMAILNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C9B510)
#define PROTO_DELMAILNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C9ADE0)
#define PROTO_DELMAILNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C9AFD0)
#define PROTO_DELMAILNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C9B370)
#define PROTO_DELMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C9B450)
#define PROTO_DELMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C9AD60)
#define PROTO_DELMAILNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C9B3C0)
#define PROTO_DELMAILNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C9AC80)
#define PROTO_DELMAILNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C9AE10)
#define PROTO_DELMAILNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C9ABA0)
#define PROTO_DELMAILNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C9B140)
#define PROTO_DELMAILNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C9ACB0)

namespace Proto
{
	inline static constexpr unsigned int DelMailNotify_TypeDefinitionIndex = 34096;

	class DelMailNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelMailNotify_TypeDefinitionIndex)->GetStaticField(0x1A1D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int64>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(DelMailNotify_TypeDefinitionIndex)->GetStaticField(0x1A1D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>* idList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DelMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::DelMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_GET_IDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::DelMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::DelMailNotify* Clone()
		{
			return ((::Proto::DelMailNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::DelMailNotify* CreateInstance()
		{
			return ((::Proto::DelMailNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DelMailNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelMailNotify*))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DelMailNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelMailNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DelMailNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelMailNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELMAILNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
