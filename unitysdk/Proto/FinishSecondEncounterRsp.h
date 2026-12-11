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

#define PROTO_FINISHSECONDENCOUNTERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x665BF50)
#define PROTO_FINISHSECONDENCOUNTERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x665C520)
#define PROTO_FINISHSECONDENCOUNTERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x665BB50)
#define PROTO_FINISHSECONDENCOUNTERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x665BFC0)
#define PROTO_FINISHSECONDENCOUNTERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x665BD50)
#define PROTO_FINISHSECONDENCOUNTERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x665BAB0)
#define PROTO_FINISHSECONDENCOUNTERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x665BFB0)
#define PROTO_FINISHSECONDENCOUNTERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x665BC30)
#define PROTO_FINISHSECONDENCOUNTERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x665C2B0)
#define PROTO_FINISHSECONDENCOUNTERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x665C5D0)
#define PROTO_FINISHSECONDENCOUNTERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x665C440)
#define PROTO_FINISHSECONDENCOUNTERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x665C120)
#define PROTO_FINISHSECONDENCOUNTERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x665BE20)
#define PROTO_FINISHSECONDENCOUNTERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x665BBE0)
#define PROTO_FINISHSECONDENCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x665C250)
#define PROTO_FINISHSECONDENCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x665C2F0)
#define PROTO_FINISHSECONDENCOUNTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x665BF60)
#define PROTO_FINISHSECONDENCOUNTERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x665BFA0)
#define PROTO_FINISHSECONDENCOUNTERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x665C5A0)
#define PROTO_FINISHSECONDENCOUNTERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x665BF20)
#define PROTO_FINISHSECONDENCOUNTERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x665C450)
#define PROTO_FINISHSECONDENCOUNTERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x665BE00)
#define PROTO_FINISHSECONDENCOUNTERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x665C0E0)

namespace Proto
{
	inline static constexpr unsigned int FinishSecondEncounterRsp_TypeDefinitionIndex = 30865;

	class FinishSecondEncounterRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishSecondEncounterRsp_TypeDefinitionIndex)->GetStaticField(0x13520, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::FinishSecondEncounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FinishSecondEncounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishSecondEncounterRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishSecondEncounterRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FinishSecondEncounterRsp* CreateInstance()
		{
			return ((::Proto::FinishSecondEncounterRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::FinishSecondEncounterRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FinishSecondEncounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishSecondEncounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FinishSecondEncounterRsp* Clone()
		{
			return ((::Proto::FinishSecondEncounterRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::FinishSecondEncounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishSecondEncounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
