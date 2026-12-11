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

#define PROTO_DELENTITYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B90F10)
#define PROTO_DELENTITYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B90E70)
#define PROTO_DELENTITYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B90860)
#define PROTO_DELENTITYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6B912A0)
#define PROTO_DELENTITYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B90A10)
#define PROTO_DELENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B90770)
#define PROTO_DELENTITYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B91290)
#define PROTO_DELENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B90D50)
#define PROTO_DELENTITYDATANOTIFY_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x6B90B10)
#define PROTO_DELENTITYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B91310)
#define PROTO_DELENTITYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B90BE0)
#define PROTO_DELENTITYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B90920)
#define PROTO_DELENTITYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B91030)
#define PROTO_DELENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B90950)
#define PROTO_DELENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B90B20)
#define PROTO_DELENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B90FB0)
#define PROTO_DELENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B90D10)
#define PROTO_DELENTITYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B91180)
#define PROTO_DELENTITYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B90EE0)
#define PROTO_DELENTITYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B911B0)
#define PROTO_DELENTITYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B90F20)
#define PROTO_DELENTITYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6B909A0)

namespace Proto
{
	inline static constexpr unsigned int DelEntityDataNotify_TypeDefinitionIndex = 33445;

	class DelEntityDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x19670, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(DelEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x19678, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DelEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DelEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::DelEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DelEntityDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::DelEntityDataNotify* CreateInstance()
		{
			return ((::Proto::DelEntityDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DelEntityDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DelEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DelEntityDataNotify* Clone()
		{
			return ((::Proto::DelEntityDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELENTITYDATANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
