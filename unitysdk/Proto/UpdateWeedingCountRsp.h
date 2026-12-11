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

#define PROTO_UPDATEWEEDINGCOUNTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71D0320)
#define PROTO_UPDATEWEEDINGCOUNTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71D0050)
#define PROTO_UPDATEWEEDINGCOUNTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71D0270)
#define PROTO_UPDATEWEEDINGCOUNTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71CFF50)
#define PROTO_UPDATEWEEDINGCOUNTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D0B10)
#define PROTO_UPDATEWEEDINGCOUNTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71CFE70)
#define PROTO_UPDATEWEEDINGCOUNTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71CFF40)
#define PROTO_UPDATEWEEDINGCOUNTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D0510)
#define PROTO_UPDATEWEEDINGCOUNTRSP_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x71CFF30)
#define PROTO_UPDATEWEEDINGCOUNTRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x71D0500)
#define PROTO_UPDATEWEEDINGCOUNTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71D0330)
#define PROTO_UPDATEWEEDINGCOUNTRSP_GET_REMOVEDCOUNT_OFFSET UNITYSDK_OFFSET(0x71D0260)
#define PROTO_UPDATEWEEDINGCOUNTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71D0BC0)
#define PROTO_UPDATEWEEDINGCOUNTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71D03A0)
#define PROTO_UPDATEWEEDINGCOUNTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D0370)
#define PROTO_UPDATEWEEDINGCOUNTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71CFD50)
#define PROTO_UPDATEWEEDINGCOUNTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D07B0)
#define PROTO_UPDATEWEEDINGCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D0630)
#define PROTO_UPDATEWEEDINGCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71D0800)
#define PROTO_UPDATEWEEDINGCOUNTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D0BD0)
#define PROTO_UPDATEWEEDINGCOUNTRSP_SET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x71CFD40)
#define PROTO_UPDATEWEEDINGCOUNTRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x71D0310)
#define PROTO_UPDATEWEEDINGCOUNTRSP_SET_REMOVEDCOUNT_OFFSET UNITYSDK_OFFSET(0x71D0200)
#define PROTO_UPDATEWEEDINGCOUNTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71D01F0)
#define PROTO_UPDATEWEEDINGCOUNTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71D0210)
#define PROTO_UPDATEWEEDINGCOUNTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71D04D0)
#define PROTO_UPDATEWEEDINGCOUNTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D06E0)
#define PROTO_UPDATEWEEDINGCOUNTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71D0240)
#define PROTO_UPDATEWEEDINGCOUNTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71CFFF0)

namespace Proto
{
	inline static constexpr unsigned int UpdateWeedingCountRsp_TypeDefinitionIndex = 36415;

	class UpdateWeedingCountRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateWeedingCountRsp_TypeDefinitionIndex)->GetStaticField(0x142A0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 removedCount_; // 0x24
		::System::Boolean isClear_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor(::Proto::UpdateWeedingCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP__CCTOR_OFFSET))();
		}

		::System::Void set_IsClear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_SET_ISCLEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UpdateWeedingCountRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_GET_ISCLEAR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateWeedingCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateWeedingCountRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateWeedingCountRsp* Clone()
		{
			return ((::Proto::UpdateWeedingCountRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RemovedCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_SET_REMOVEDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_RemovedCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_GET_REMOVEDCOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::UpdateWeedingCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateWeedingCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateWeedingCountRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateWeedingCountRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateWeedingCountRsp* CreateInstance()
		{
			return ((::Proto::UpdateWeedingCountRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
