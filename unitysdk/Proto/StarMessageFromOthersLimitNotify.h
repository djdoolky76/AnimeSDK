#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1D780)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F1DB70)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F1DC50)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F1DA40)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1DDA0)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F1D940)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F1DB60)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1D660)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_GET_LIMIT_OFFSET UNITYSDK_OFFSET(0x7F1D500)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F1D620)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F1DC70)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1D830)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F1D840)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1DE50)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1DBF0)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1D510)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1DED0)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_SET_LIMIT_OFFSET UNITYSDK_OFFSET(0x7F1D4F0)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F1DF10)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F1DEA0)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F1D790)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F1DA20)
#define PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1D9E0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageFromOthersLimitNotify_TypeDefinitionIndex = 39746;

	class StarMessageFromOthersLimitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageFromOthersLimitNotify_TypeDefinitionIndex)->GetStaticField(0x1E178, 2);
		}
		::System::UInt32 limit_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarMessageFromOthersLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Limit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_SET_LIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Limit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_GET_LIMIT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StarMessageFromOthersLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StarMessageFromOthersLimitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersLimitNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::StarMessageFromOthersLimitNotify* Clone()
		{
			return ((::Proto::StarMessageFromOthersLimitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarMessageFromOthersLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageFromOthersLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageFromOthersLimitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersLimitNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StarMessageFromOthersLimitNotify* CreateInstance()
		{
			return ((::Proto::StarMessageFromOthersLimitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageFromOthersLimitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageFromOthersLimitNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSLIMITNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
