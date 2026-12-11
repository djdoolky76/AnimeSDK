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

#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68534E0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6853540)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6852F30)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x68529A0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6853080)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6852E70)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6852980)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68531B0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x6853530)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6852E30)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6853070)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_TARGETSLOTID_OFFSET UNITYSDK_OFFSET(0x6853520)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68532D0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6853180)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6852A30)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6853130)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6852FD0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6852BA0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68536F0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_SET_ISTAKEN_OFFSET UNITYSDK_OFFSET(0x68534D0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6852990)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_SET_TARGETSLOTID_OFFSET UNITYSDK_OFFSET(0x68536E0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68536B0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68534F0)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6853400)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6852B50)
#define PROTO_TAKEINTERACTSLOTINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6852E10)

namespace Proto
{
	inline static constexpr unsigned int TakeInteractSlotInvokeEntry_TypeDefinitionIndex = 31733;

	class TakeInteractSlotInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeInteractSlotInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x122F0, 2);
		}
		::System::UInt64 targetGUID_; // 0x20
		::System::Int32 targetSlotID_; // 0x28
		::System::Boolean isTaken_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TakeInteractSlotInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TakeInteractSlotInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeInteractSlotInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TakeInteractSlotInvokeEntry* Clone()
		{
			return ((::Proto::TakeInteractSlotInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TakeInteractSlotInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_TargetGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_TARGETGUID_OFFSET))(this);
		}

		static ::Proto::TakeInteractSlotInvokeEntry* CreateInstance()
		{
			return ((::Proto::TakeInteractSlotInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TakeInteractSlotInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeInteractSlotInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeInteractSlotInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TakeInteractSlotInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeInteractSlotInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_SET_ISTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_TargetSlotID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_TARGETSLOTID_OFFSET))(this);
		}

		::System::Boolean get_IsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_GET_ISTAKEN_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TargetSlotID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_SET_TARGETSLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEINTERACTSLOTINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
