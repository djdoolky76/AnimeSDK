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

#define PROTO_BESTIERITUALENTERCHOOSEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9EDD0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E9ECC0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E9F2E0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E9EEF0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9EBF0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E9EAE0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E9E9A0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9F1C0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E9ED90)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E9F3B0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E9F090)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9E9B0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E9E9D0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9E870)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9EB90)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9EDE0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9F370)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7E9E8C0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E9F060)
#define PROTO_BESTIERITUALENTERCHOOSEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E9EDA0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E9E8D0)
#define PROTO_BESTIERITUALENTERCHOOSEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E9F010)
#define PROTO_BESTIERITUALENTERCHOOSEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9ECA0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualEnterChooseReq_TypeDefinitionIndex = 27580;

	class BestieRitualEnterChooseReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualEnterChooseReq_TypeDefinitionIndex)->GetStaticField(0x195C0, 2);
		}
		::System::UInt64 entityGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BestieRitualEnterChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualEnterChooseReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualEnterChooseReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BestieRitualEnterChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualEnterChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::BestieRitualEnterChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BestieRitualEnterChooseReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::BestieRitualEnterChooseReq* CreateInstance()
		{
			return ((::Proto::BestieRitualEnterChooseReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BestieRitualEnterChooseReq* Clone()
		{
			return ((::Proto::BestieRitualEnterChooseReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualEnterChooseReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEnterChooseReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTERCHOOSEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
