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

#define PROTO_SUSPENDNPCAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA1470)
#define PROTO_SUSPENDNPCAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DA1850)
#define PROTO_SUSPENDNPCAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DA1100)
#define PROTO_SUSPENDNPCAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DA16D0)
#define PROTO_SUSPENDNPCAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA1190)
#define PROTO_SUSPENDNPCAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DA1050)
#define PROTO_SUSPENDNPCAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA1480)
#define PROTO_SUSPENDNPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x6DA1670)
#define PROTO_SUSPENDNPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA19B0)
#define PROTO_SUSPENDNPCAFFAIRREQ_GET_ISSUSPEND_OFFSET UNITYSDK_OFFSET(0x6DA1760)
#define PROTO_SUSPENDNPCAFFAIRREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6DA12B0)
#define PROTO_SUSPENDNPCAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DA1770)
#define PROTO_SUSPENDNPCAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DA1970)
#define PROTO_SUSPENDNPCAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA12C0)
#define PROTO_SUSPENDNPCAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DA1490)
#define PROTO_SUSPENDNPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA1240)
#define PROTO_SUSPENDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA17B0)
#define PROTO_SUSPENDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA1B10)
#define PROTO_SUSPENDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA1AD0)
#define PROTO_SUSPENDNPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x6DA19A0)
#define PROTO_SUSPENDNPCAFFAIRREQ_SET_ISSUSPEND_OFFSET UNITYSDK_OFFSET(0x6DA16C0)
#define PROTO_SUSPENDNPCAFFAIRREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6DA16B0)
#define PROTO_SUSPENDNPCAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DA13F0)
#define PROTO_SUSPENDNPCAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DA1680)
#define PROTO_SUSPENDNPCAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DA15A0)
#define PROTO_SUSPENDNPCAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DA1290)
#define PROTO_SUSPENDNPCAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA1420)

namespace Proto
{
	inline static constexpr unsigned int SuspendNpcAffairReq_TypeDefinitionIndex = 26904;

	class SuspendNpcAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SuspendNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x14150, 2);
		}
		::System::UInt32 affairCfgId_; // 0x20
		::System::Boolean isSuspend_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::SuspendNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SuspendNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SuspendNpcAffairReq* CreateInstance()
		{
			return ((::Proto::SuspendNpcAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SuspendNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SuspendNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SuspendNpcAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsSuspend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_SET_ISSUSPEND_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SuspendNpcAffairReq* Clone()
		{
			return ((::Proto::SuspendNpcAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsSuspend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_GET_ISSUSPEND_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SuspendNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SuspendNpcAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SuspendNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
