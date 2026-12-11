#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SocialPlayerGotoSelfWorldOperateReq_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74F5150)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74F4C90)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x74F4FE0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74F4430)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74F44C0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74F4D30)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74F4BE0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F4BD0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_ACCEPTTOVISIT_OFFSET UNITYSDK_OFFSET(0x74F4840)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F4720)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x74F5160)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x74F4F00)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74F4FA0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_REJECTTOVISIT_OFFSET UNITYSDK_OFFSET(0x74F4930)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74F4FF0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74F4F20)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74F4530)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74F4DE0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74F5170)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74F4A50)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74F46E0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_SET_ACCEPTTOVISIT_OFFSET UNITYSDK_OFFSET(0x74F4900)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x74F4F10)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_SET_REJECTTOVISIT_OFFSET UNITYSDK_OFFSET(0x74F49F0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74F4A20)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74F5120)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74F4E30)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74F4640)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74F4410)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerGotoSelfWorldOperateReq_TypeDefinitionIndex = 37864;

	class SocialPlayerGotoSelfWorldOperateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerGotoSelfWorldOperateReq_TypeDefinitionIndex)->GetStaticField(0x1E9E0, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::SocialPlayerGotoSelfWorldOperateReq_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 fromUid_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialPlayerGotoSelfWorldOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SocialPlayerGotoSelfWorldOperateReq* Clone()
		{
			return ((::Proto::SocialPlayerGotoSelfWorldOperateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SocialPlayerGotoSelfWorldOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerGotoSelfWorldOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SocialPlayerGotoSelfWorldOperateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SocialPlayerGotoSelfWorldOperateReq* CreateInstance()
		{
			return ((::Proto::SocialPlayerGotoSelfWorldOperateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_RejectToVisit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_REJECTTOVISIT_OFFSET))(this);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_FROMUID_OFFSET))(this);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerGotoSelfWorldOperateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateReq*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RejectToVisit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_SET_REJECTTOVISIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AcceptToVisit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_SET_ACCEPTTOVISIT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialPlayerGotoSelfWorldOperateReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SocialPlayerGotoSelfWorldOperateReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Boolean get_AcceptToVisit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_ACCEPTTOVISIT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerGotoSelfWorldOperateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerGotoSelfWorldOperateReq*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
