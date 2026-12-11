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

#define PROTO_REPLACEITEMBYTEMPITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62EEE20)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62EF0A0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62EEA20)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62EE6F0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EF260)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62EEC70)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EEE30)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62EEE40)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x62EE980)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62EE9E0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_GET_TEMPITEMGUID_OFFSET UNITYSDK_OFFSET(0x62EEF60)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62EF240)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62EEF70)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62EE820)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EF310)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62EE670)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62EEAC0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62EF360)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x62EF3A0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_SET_TEMPITEMGUID_OFFSET UNITYSDK_OFFSET(0x62EEAB0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62EE9B0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62EEDF0)
#define PROTO_REPLACEITEMBYTEMPITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62EED20)
#define PROTO_REPLACEITEMBYTEMPITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62EE990)
#define PROTO_REPLACEITEMBYTEMPITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62EE930)

namespace Proto
{
	inline static constexpr unsigned int ReplaceItemByTempItemReq_TypeDefinitionIndex = 28861;

	class ReplaceItemByTempItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReplaceItemByTempItemReq_TypeDefinitionIndex)->GetStaticField(0x128D0, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt64 tempItemGuid_; // 0x28

		::System::Void _ctor(::Proto::ReplaceItemByTempItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceItemByTempItemReq*))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ReplaceItemByTempItemReq* Clone()
		{
			return ((::Proto::ReplaceItemByTempItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TempItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_SET_TEMPITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ReplaceItemByTempItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceItemByTempItemReq*))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ReplaceItemByTempItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReplaceItemByTempItemReq*))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_TempItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_GET_TEMPITEMGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReplaceItemByTempItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceItemByTempItemReq*&))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::ReplaceItemByTempItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceItemByTempItemReq*))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ReplaceItemByTempItemReq* CreateInstance()
		{
			return ((::Proto::ReplaceItemByTempItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ReplaceItemByTempItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReplaceItemByTempItemReq*&))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
