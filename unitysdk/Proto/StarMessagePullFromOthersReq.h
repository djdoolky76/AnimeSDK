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

#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67D1FC0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67D20F0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67D2190)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67D1C80)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D1B40)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67D2100)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67D1C70)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67D1FD0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67D2330)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67D2320)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67D1E90)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67D1D80)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67D1BF0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67D1AF0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67D1C60)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67D2370)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67D23B0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67D22F0)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67D2220)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67D1E70)
#define PROTO_STARMESSAGEPULLFROMOTHERSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67D1C40)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePullFromOthersReq_TypeDefinitionIndex = 26557;

	class StarMessagePullFromOthersReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePullFromOthersReq_TypeDefinitionIndex)->GetStaticField(0x17338, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessagePullFromOthersReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StarMessagePullFromOthersReq* CreateInstance()
		{
			return ((::Proto::StarMessagePullFromOthersReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarMessagePullFromOthersReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessagePullFromOthersReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessagePullFromOthersReq* Clone()
		{
			return ((::Proto::StarMessagePullFromOthersReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessagePullFromOthersReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessagePullFromOthersReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessagePullFromOthersReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::StarMessagePullFromOthersReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessagePullFromOthersReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePullFromOthersReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPULLFROMOTHERSREQ_TOSTRING_OFFSET))(this);
		}
	};
}
