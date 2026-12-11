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

#define PROTO_BESTIERITUALCHOOSEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8170440)
#define PROTO_BESTIERITUALCHOOSEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8170740)
#define PROTO_BESTIERITUALCHOOSEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81703A0)
#define PROTO_BESTIERITUALCHOOSEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8170AA0)
#define PROTO_BESTIERITUALCHOOSEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81704D0)
#define PROTO_BESTIERITUALCHOOSEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8170690)
#define PROTO_BESTIERITUALCHOOSEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81704C0)
#define PROTO_BESTIERITUALCHOOSEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81700D0)
#define PROTO_BESTIERITUALCHOOSEREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x8170A70)
#define PROTO_BESTIERITUALCHOOSEREQ_GET_IMPRESSIONID_OFFSET UNITYSDK_OFFSET(0x8170A90)
#define PROTO_BESTIERITUALCHOOSEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8170B50)
#define PROTO_BESTIERITUALCHOOSEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8170B30)
#define PROTO_BESTIERITUALCHOOSEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8170890)
#define PROTO_BESTIERITUALCHOOSEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8170580)
#define PROTO_BESTIERITUALCHOOSEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8170080)
#define PROTO_BESTIERITUALCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81709F0)
#define PROTO_BESTIERITUALCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81701F0)
#define PROTO_BESTIERITUALCHOOSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8170BC0)
#define PROTO_BESTIERITUALCHOOSEREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x8170CD0)
#define PROTO_BESTIERITUALCHOOSEREQ_SET_IMPRESSIONID_OFFSET UNITYSDK_OFFSET(0x8170A80)
#define PROTO_BESTIERITUALCHOOSEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8170B90)
#define PROTO_BESTIERITUALCHOOSEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81709C0)
#define PROTO_BESTIERITUALCHOOSEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8170C00)
#define PROTO_BESTIERITUALCHOOSEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81704A0)
#define PROTO_BESTIERITUALCHOOSEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8170450)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualChooseReq_TypeDefinitionIndex = 27943;

	class BestieRitualChooseReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualChooseReq_TypeDefinitionIndex)->GetStaticField(0x195B0, 2);
		}
		::System::UInt64 entityGuid_; // 0x20
		::System::UInt32 impressionId_; // 0x28

		::System::Void _ctor(::Proto::BestieRitualChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualChooseReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualChooseReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BestieRitualChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BestieRitualChooseReq* CreateInstance()
		{
			return ((::Proto::BestieRitualChooseReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::BestieRitualChooseReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void set_ImpressionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_SET_IMPRESSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ImpressionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_GET_IMPRESSIONID_OFFSET))(this);
		}

		::Proto::BestieRitualChooseReq* Clone()
		{
			return ((::Proto::BestieRitualChooseReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCHOOSEREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
