#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HoldingHandsGroupInfo; }
namespace System { class String; }

#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F87A0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F8E80)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F8CA0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69F8EC0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F8DD0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F8820)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F89B0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F8B80)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_GET_GROUPINFO_OFFSET UNITYSDK_OFFSET(0x69F8A50)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F89C0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F90F0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F8AB0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F87B0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F8A60)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F8700)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F9220)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F8B40)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_SET_GROUPINFO_OFFSET UNITYSDK_OFFSET(0x69F90B0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F8A00)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F90C0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F8FE0)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F8F50)
#define PROTO_HOLDINGHANDSGROUPCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69F8A30)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsGroupChangeNotify_TypeDefinitionIndex = 32773;

	class HoldingHandsGroupChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsGroupChangeNotify_TypeDefinitionIndex)->GetStaticField(0x187E8, 2);
		}
		::Proto::HoldingHandsGroupInfo* groupInfo_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HoldingHandsGroupChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HoldingHandsGroupChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::HoldingHandsGroupChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsGroupChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::HoldingHandsGroupInfo* get_GroupInfo()
		{
			return ((::Proto::HoldingHandsGroupInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_GET_GROUPINFO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsGroupChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsGroupChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::HoldingHandsGroupChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HoldingHandsGroupChangeNotify* CreateInstance()
		{
			return ((::Proto::HoldingHandsGroupChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsGroupChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HoldingHandsGroupChangeNotify* Clone()
		{
			return ((::Proto::HoldingHandsGroupChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_GroupInfo(::Proto::HoldingHandsGroupInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_SET_GROUPINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSGROUPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
