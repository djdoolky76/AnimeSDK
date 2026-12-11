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
namespace Proto { class GachaPoolInfo; }
namespace System { class String; }

#define PROTO_GACHADATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC3900)
#define PROTO_GACHADATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CC3910)
#define PROTO_GACHADATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CC36B0)
#define PROTO_GACHADATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6CC3150)
#define PROTO_GACHADATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CC39E0)
#define PROTO_GACHADATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CC3360)
#define PROTO_GACHADATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CC3130)
#define PROTO_GACHADATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CC2F60)
#define PROTO_GACHADATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CC3330)
#define PROTO_GACHADATANOTIFY_GET_POOLINFOLIST_OFFSET UNITYSDK_OFFSET(0x6CC3140)
#define PROTO_GACHADATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CC3BE0)
#define PROTO_GACHADATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CC2EF0)
#define PROTO_GACHADATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CC31C0)
#define PROTO_GACHADATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CC3B10)
#define PROTO_GACHADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CC2E50)
#define PROTO_GACHADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC3B60)
#define PROTO_GACHADATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CC37E0)
#define PROTO_GACHADATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CC3980)
#define PROTO_GACHADATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CC39B0)
#define PROTO_GACHADATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CC3810)
#define PROTO_GACHADATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CC3230)
#define PROTO_GACHADATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6CC3080)

namespace Proto
{
	inline static constexpr unsigned int GachaDataNotify_TypeDefinitionIndex = 34208;

	class GachaDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaDataNotify_TypeDefinitionIndex)->GetStaticField(0x19148, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GachaPoolInfo*>** StaticGet__repeated_poolInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GachaPoolInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GachaDataNotify_TypeDefinitionIndex)->GetStaticField(0x19150, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaPoolInfo*>* poolInfoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GachaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::GachaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GachaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaPoolInfo*>* get_PoolInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaPoolInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_GET_POOLINFOLIST_OFFSET))(this);
		}

		::Proto::GachaDataNotify* Clone()
		{
			return ((::Proto::GachaDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GachaDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GachaDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GachaDataNotify* CreateInstance()
		{
			return ((::Proto::GachaDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GachaDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
