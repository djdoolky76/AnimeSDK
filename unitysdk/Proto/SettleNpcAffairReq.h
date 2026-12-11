#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AffairDispatchInfo; }
namespace System { class String; }

#define PROTO_SETTLENPCAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x736E5C0)
#define PROTO_SETTLENPCAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x736EA70)
#define PROTO_SETTLENPCAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x736E8F0)
#define PROTO_SETTLENPCAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x736EE20)
#define PROTO_SETTLENPCAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x736E370)
#define PROTO_SETTLENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x736E640)
#define PROTO_SETTLENPCAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x736EA50)
#define PROTO_SETTLENPCAFFAIRREQ_GET_AFFAIRINFO_OFFSET UNITYSDK_OFFSET(0x736E360)
#define PROTO_SETTLENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736E490)
#define PROTO_SETTLENPCAFFAIRREQ_GET_ISCHECKONLY_OFFSET UNITYSDK_OFFSET(0x736EA60)
#define PROTO_SETTLENPCAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x736F140)
#define PROTO_SETTLENPCAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x736EC20)
#define PROTO_SETTLENPCAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x736EAC0)
#define PROTO_SETTLENPCAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x736E5D0)
#define PROTO_SETTLENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x736E420)
#define PROTO_SETTLENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x736F010)
#define PROTO_SETTLENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x736EEB0)
#define PROTO_SETTLENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736EFD0)
#define PROTO_SETTLENPCAFFAIRREQ_SET_AFFAIRINFO_OFFSET UNITYSDK_OFFSET(0x736E350)
#define PROTO_SETTLENPCAFFAIRREQ_SET_ISCHECKONLY_OFFSET UNITYSDK_OFFSET(0x736E5B0)
#define PROTO_SETTLENPCAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x736E8C0)
#define PROTO_SETTLENPCAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x736EA20)
#define PROTO_SETTLENPCAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x736ED50)
#define PROTO_SETTLENPCAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x736E470)
#define PROTO_SETTLENPCAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x736E800)

namespace Proto
{
	inline static constexpr unsigned int SettleNpcAffairReq_TypeDefinitionIndex = 27318;

	class SettleNpcAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SettleNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x140D0, 2);
		}
		::Proto::AffairDispatchInfo* affairInfo_; // 0x20
		::System::Boolean isCheckOnly_; // 0x28

		::System::Void _ctor(::Proto::SettleNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_AffairInfo(::Proto::AffairDispatchInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairDispatchInfo*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_SET_AFFAIRINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AffairDispatchInfo* get_AffairInfo()
		{
			return ((::Proto::AffairDispatchInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_GET_AFFAIRINFO_OFFSET))(this);
		}

		static ::Proto::SettleNpcAffairReq* CreateInstance()
		{
			return ((::Proto::SettleNpcAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsCheckOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_SET_ISCHECKONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SettleNpcAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SettleNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SettleNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SettleNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsCheckOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_GET_ISCHECKONLY_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SettleNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SettleNpcAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SettleNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SettleNpcAffairReq* Clone()
		{
			return ((::Proto::SettleNpcAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRREQ_GET_PARSER_OFFSET))();
		}
	};
}
