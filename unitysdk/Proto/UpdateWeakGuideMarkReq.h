#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WeakGuideMarkData; }
namespace System { class String; }

#define PROTO_UPDATEWEAKGUIDEMARKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5F7F0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F5F880)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F5F0C0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6F5F9C0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5F8C0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F5F530)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F5F870)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6F5FB10)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5F300)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F5FB20)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F5FB60)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5F800)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F5F4C0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5F970)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5F420)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5F6F0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5F2C0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6F5FB00)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F5F070)
#define PROTO_UPDATEWEAKGUIDEMARKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F5F7C0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5F1F0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F5FA50)
#define PROTO_UPDATEWEAKGUIDEMARKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5F0A0)

namespace Proto
{
	inline static constexpr unsigned int UpdateWeakGuideMarkReq_TypeDefinitionIndex = 35011;

	class UpdateWeakGuideMarkReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateWeakGuideMarkReq_TypeDefinitionIndex)->GetStaticField(0x193F0, 2);
		}
		::Proto::WeakGuideMarkData* data_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateWeakGuideMarkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdateWeakGuideMarkReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UpdateWeakGuideMarkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateWeakGuideMarkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateWeakGuideMarkReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateWeakGuideMarkReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::UpdateWeakGuideMarkReq* CreateInstance()
		{
			return ((::Proto::UpdateWeakGuideMarkReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateWeakGuideMarkReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateWeakGuideMarkReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::UpdateWeakGuideMarkReq* Clone()
		{
			return ((::Proto::UpdateWeakGuideMarkReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::WeakGuideMarkData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WeakGuideMarkData* get_Data()
		{
			return ((::Proto::WeakGuideMarkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
