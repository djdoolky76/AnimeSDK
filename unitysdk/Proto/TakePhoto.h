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

#define PROTO_TAKEPHOTO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D0E0B0)
#define PROTO_TAKEPHOTO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D0E690)
#define PROTO_TAKEPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D0DC60)
#define PROTO_TAKEPHOTO_CLONE_OFFSET UNITYSDK_OFFSET(0x7D0E4B0)
#define PROTO_TAKEPHOTO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D0E210)
#define PROTO_TAKEPHOTO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D0DD40)
#define PROTO_TAKEPHOTO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D0DD30)
#define PROTO_TAKEPHOTO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D0DB40)
#define PROTO_TAKEPHOTO_GET_JOINTIME_OFFSET UNITYSDK_OFFSET(0x7D0E680)
#define PROTO_TAKEPHOTO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D0DB00)
#define PROTO_TAKEPHOTO_GET_UID_OFFSET UNITYSDK_OFFSET(0x7D0E200)
#define PROTO_TAKEPHOTO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D0E0F0)
#define PROTO_TAKEPHOTO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D0DF80)
#define PROTO_TAKEPHOTO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D0E520)
#define PROTO_TAKEPHOTO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D0E1A0)
#define PROTO_TAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D0E3A0)
#define PROTO_TAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D0DE30)
#define PROTO_TAKEPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D0E470)
#define PROTO_TAKEPHOTO_SET_JOINTIME_OFFSET UNITYSDK_OFFSET(0x7D0E1F0)
#define PROTO_TAKEPHOTO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D0E770)
#define PROTO_TAKEPHOTO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D0E0C0)
#define PROTO_TAKEPHOTO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D0E7A0)
#define PROTO_TAKEPHOTO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D0E310)
#define PROTO_TAKEPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0x7D0E130)

namespace Proto
{
	inline static constexpr unsigned int TakePhoto_TypeDefinitionIndex = 38811;

	class TakePhoto : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_uid_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TakePhoto_TypeDefinitionIndex)->GetStaticField(0x1DBE0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakePhoto_TypeDefinitionIndex)->GetStaticField(0x1DBE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* uid_; // 0x20
		::System::UInt32 joinTime_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhoto*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakePhoto*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhoto*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TakePhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhoto*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TakePhoto*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakePhoto*&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_JoinTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_SET_JOINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_Uid()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_GET_UID_OFFSET))(this);
		}

		static ::Proto::TakePhoto* CreateInstance()
		{
			return ((::Proto::TakePhoto*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TakePhoto* Clone()
		{
			return ((::Proto::TakePhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_JoinTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_GET_JOINTIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakePhoto*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhoto*&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTO_TOSTRING_OFFSET))(this);
		}
	};
}
