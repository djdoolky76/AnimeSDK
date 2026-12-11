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

#define PROTO_STARMESSAGEFROMOTHERSREADREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CD98F0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CD8D90)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CD9650)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CD9280)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CD96E0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CD9560)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CD9270)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CD9020)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6CD98B0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CD9610)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CD9140)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CD8F90)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CD93A0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CD9790)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CD9500)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CD8E80)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CD8FE0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6CD9900)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CD8FB0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CD98C0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CD97E0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CD94B0)
#define PROTO_STARMESSAGEFROMOTHERSREADREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CD8E60)

namespace Proto
{
	inline static constexpr unsigned int StarMessageFromOthersReadReq_TypeDefinitionIndex = 34231;

	class StarMessageFromOthersReadReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageFromOthersReadReq_TypeDefinitionIndex)->GetStaticField(0x1A4B0, 2);
		}
		::System::UInt64 guid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarMessageFromOthersReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StarMessageFromOthersReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StarMessageFromOthersReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageFromOthersReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageFromOthersReadReq* Clone()
		{
			return ((::Proto::StarMessageFromOthersReadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessageFromOthersReadReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::StarMessageFromOthersReadReq* CreateInstance()
		{
			return ((::Proto::StarMessageFromOthersReadReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageFromOthersReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersReadReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_GET_GUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageFromOthersReadReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageFromOthersReadReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSREADREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
