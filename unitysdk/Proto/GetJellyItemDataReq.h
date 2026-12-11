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

#define PROTO_GETJELLYITEMDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63364A0)
#define PROTO_GETJELLYITEMDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6336640)
#define PROTO_GETJELLYITEMDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6336000)
#define PROTO_GETJELLYITEMDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6336170)
#define PROTO_GETJELLYITEMDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6336390)
#define PROTO_GETJELLYITEMDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6335F60)
#define PROTO_GETJELLYITEMDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6335C80)
#define PROTO_GETJELLYITEMDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6335DE0)
#define PROTO_GETJELLYITEMDATAREQ_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6336160)
#define PROTO_GETJELLYITEMDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6335C30)
#define PROTO_GETJELLYITEMDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6336510)
#define PROTO_GETJELLYITEMDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6336490)
#define PROTO_GETJELLYITEMDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6336290)
#define PROTO_GETJELLYITEMDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6336440)
#define PROTO_GETJELLYITEMDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63364B0)
#define PROTO_GETJELLYITEMDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6335C90)
#define PROTO_GETJELLYITEMDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6335DA0)
#define PROTO_GETJELLYITEMDATAREQ_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6335C70)
#define PROTO_GETJELLYITEMDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6335C00)
#define PROTO_GETJELLYITEMDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63366C0)
#define PROTO_GETJELLYITEMDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6336090)
#define PROTO_GETJELLYITEMDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6335F40)
#define PROTO_GETJELLYITEMDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6335F00)

namespace Proto
{
	inline static constexpr unsigned int GetJellyItemDataReq_TypeDefinitionIndex = 29035;

	class GetJellyItemDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetJellyItemDataReq_TypeDefinitionIndex)->GetStaticField(0x126F8, 2);
		}
		::System::UInt32 itemConfigId_; // 0x20

		::System::Void _ctor(::Proto::GetJellyItemDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataReq*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GetJellyItemDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetJellyItemDataReq*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetJellyItemDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataReq*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::GetJellyItemDataReq* Clone()
		{
			return ((::Proto::GetJellyItemDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::GetJellyItemDataReq* CreateInstance()
		{
			return ((::Proto::GetJellyItemDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::GetJellyItemDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataReq*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GetJellyItemDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetJellyItemDataReq*&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::GetJellyItemDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetJellyItemDataReq*&))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
