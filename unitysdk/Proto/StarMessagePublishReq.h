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

#define PROTO_STARMESSAGEPUBLISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E64700)
#define PROTO_STARMESSAGEPUBLISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E652E0)
#define PROTO_STARMESSAGEPUBLISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E64DB0)
#define PROTO_STARMESSAGEPUBLISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E65060)
#define PROTO_STARMESSAGEPUBLISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E65220)
#define PROTO_STARMESSAGEPUBLISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E64CF0)
#define PROTO_STARMESSAGEPUBLISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E647B0)
#define PROTO_STARMESSAGEPUBLISHREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7E652D0)
#define PROTO_STARMESSAGEPUBLISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E64BD0)
#define PROTO_STARMESSAGEPUBLISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E648F0)
#define PROTO_STARMESSAGEPUBLISHREQ_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x7E647A0)
#define PROTO_STARMESSAGEPUBLISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E647C0)
#define PROTO_STARMESSAGEPUBLISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E64710)
#define PROTO_STARMESSAGEPUBLISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E65100)
#define PROTO_STARMESSAGEPUBLISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E64F20)
#define PROTO_STARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E64FA0)
#define PROTO_STARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E64960)
#define PROTO_STARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E64B90)
#define PROTO_STARMESSAGEPUBLISHREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7E64750)
#define PROTO_STARMESSAGEPUBLISHREQ_SET_TYPEID_OFFSET UNITYSDK_OFFSET(0x7E64B00)
#define PROTO_STARMESSAGEPUBLISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E64F70)
#define PROTO_STARMESSAGEPUBLISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E64930)
#define PROTO_STARMESSAGEPUBLISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E64E50)
#define PROTO_STARMESSAGEPUBLISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E64B70)
#define PROTO_STARMESSAGEPUBLISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E64B10)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishReq_TypeDefinitionIndex = 27435;

	class StarMessagePublishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePublishReq_TypeDefinitionIndex)->GetStaticField(0x1E188, 2);
		}
		::System::String* content_; // 0x20
		::System::UInt32 typeId_; // 0x28

		::System::Void _ctor(::Proto::StarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TypeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_GET_TYPEID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TypeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_SET_TYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessagePublishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessagePublishReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StarMessagePublishReq* Clone()
		{
			return ((::Proto::StarMessagePublishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::StarMessagePublishReq* CreateInstance()
		{
			return ((::Proto::StarMessagePublishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessagePublishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishReq*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_GET_CONTENT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
