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
namespace Proto { class RemoveBlackboard; }
namespace System { class String; }

#define PROTO_REMOVEBLACKBOARDSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x749D380)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x749DE60)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x749D0D0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x749D780)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749DC80)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x749D9D0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x749D9C0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x749D370)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749D510)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x749D010)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_GET_REMOVEDBLACKBOARDS_OFFSET UNITYSDK_OFFSET(0x749D3C0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x749D240)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x749D050)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x749D810)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749DE10)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x749D3D0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x749D630)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749D4D0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x749D230)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x749D4A0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x749D390)
#define PROTO_REMOVEBLACKBOARDSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x749CEE0)
#define PROTO_REMOVEBLACKBOARDSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x749D880)
#define PROTO_REMOVEBLACKBOARDSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x749DBB0)

namespace Proto
{
	inline static constexpr unsigned int RemoveBlackboardsNotify_TypeDefinitionIndex = 37645;

	class RemoveBlackboardsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveBlackboardsNotify_TypeDefinitionIndex)->GetStaticField(0x17FD8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RemoveBlackboard*>** StaticGet__repeated_removedBlackboards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RemoveBlackboard*>**)Il2CppClass::FromTypeDefinitionIndex(RemoveBlackboardsNotify_TypeDefinitionIndex)->GetStaticField(0x17FE0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RemoveBlackboard*>* removedBlackboards_; // 0x20
		::System::UInt32 authorityUid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RemoveBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RemoveBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RemoveBlackboard*>* get_RemovedBlackboards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RemoveBlackboard*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_GET_REMOVEDBLACKBOARDS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RemoveBlackboardsNotify* Clone()
		{
			return ((::Proto::RemoveBlackboardsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RemoveBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::RemoveBlackboardsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboardsNotify*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::RemoveBlackboardsNotify* CreateInstance()
		{
			return ((::Proto::RemoveBlackboardsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveBlackboardsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveBlackboardsNotify*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARDSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
