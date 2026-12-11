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

#define PROTO_FINISHSECONDENCOUNTERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69C3F00)
#define PROTO_FINISHSECONDENCOUNTERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69C3F10)
#define PROTO_FINISHSECONDENCOUNTERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69C3E70)
#define PROTO_FINISHSECONDENCOUNTERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69C3A90)
#define PROTO_FINISHSECONDENCOUNTERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69C3970)
#define PROTO_FINISHSECONDENCOUNTERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69C3CA0)
#define PROTO_FINISHSECONDENCOUNTERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69C3E50)
#define PROTO_FINISHSECONDENCOUNTERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69C4080)
#define PROTO_FINISHSECONDENCOUNTERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69C3D30)
#define PROTO_FINISHSECONDENCOUNTERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69C3F50)
#define PROTO_FINISHSECONDENCOUNTERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C3E60)
#define PROTO_FINISHSECONDENCOUNTERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69C3B90)
#define PROTO_FINISHSECONDENCOUNTERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69C3A20)
#define PROTO_FINISHSECONDENCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69C4210)
#define PROTO_FINISHSECONDENCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69C3D70)
#define PROTO_FINISHSECONDENCOUNTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69C41D0)
#define PROTO_FINISHSECONDENCOUNTERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69C3F20)
#define PROTO_FINISHSECONDENCOUNTERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69C41A0)
#define PROTO_FINISHSECONDENCOUNTERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69C3D80)
#define PROTO_FINISHSECONDENCOUNTERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69C3A70)
#define PROTO_FINISHSECONDENCOUNTERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69C3C80)

namespace Proto
{
	inline static constexpr unsigned int FinishSecondEncounterReq_TypeDefinitionIndex = 32636;

	class FinishSecondEncounterReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishSecondEncounterReq_TypeDefinitionIndex)->GetStaticField(0x13518, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FinishSecondEncounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ__CTOR_1_OFFSET))(this);
		}

		static ::Proto::FinishSecondEncounterReq* CreateInstance()
		{
			return ((::Proto::FinishSecondEncounterReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::FinishSecondEncounterReq* Clone()
		{
			return ((::Proto::FinishSecondEncounterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FinishSecondEncounterReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FinishSecondEncounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishSecondEncounterReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FinishSecondEncounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishSecondEncounterReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishSecondEncounterReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FinishSecondEncounterReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
