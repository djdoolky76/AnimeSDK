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

#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71D24E0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71D2F50)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71D2C00)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x71D32F0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D3230)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71D2B30)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71D2E50)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D2660)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x71D2DE0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71D2780)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x71D32E0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x71D27C0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_TARGETSLOTID_OFFSET UNITYSDK_OFFSET(0x71D2DC0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71D2CA0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D24F0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71D3110)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D2DF0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D2E60)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71D2850)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D2620)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x71D2E40)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x71D2DD0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x71D3390)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_TARGETSLOTID_OFFSET UNITYSDK_OFFSET(0x71D2CE0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71D30E0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71D2F20)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D2CF0)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71D2830)
#define PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x71D27D0)

namespace Proto
{
	inline static constexpr unsigned int TakeInteractSlotResultInvokeEntry_TypeDefinitionIndex = 36427;

	class TakeInteractSlotResultInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeInteractSlotResultInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x122F8, 2);
		}
		::System::UInt64 targetGUID_; // 0x20
		::System::Boolean result_; // 0x28
		::System::Boolean isTaken_; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 targetSlotID_; // 0x2C

		::System::Void _ctor(::Proto::TakeInteractSlotResultInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotResultInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_TargetGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TakeInteractSlotResultInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotResultInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TakeInteractSlotResultInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotResultInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetSlotID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_TARGETSLOTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_TargetSlotID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_TARGETSLOTID_OFFSET))(this);
		}

		::System::Void set_Result(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_ISTAKEN_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeInteractSlotResultInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeInteractSlotResultInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TakeInteractSlotResultInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeInteractSlotResultInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakeInteractSlotResultInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotResultInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TakeInteractSlotResultInvokeEntry* CreateInstance()
		{
			return ((::Proto::TakeInteractSlotResultInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_Result()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_GET_RESULT_OFFSET))(this);
		}

		::Proto::TakeInteractSlotResultInvokeEntry* Clone()
		{
			return ((::Proto::TakeInteractSlotResultInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void set_TargetGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTRESULTINVOKEENTRY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
