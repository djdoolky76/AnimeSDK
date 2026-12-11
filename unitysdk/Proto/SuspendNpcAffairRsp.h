#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AffairData; }
namespace System { class String; }

#define PROTO_SUSPENDNPCAFFAIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x735EF80)
#define PROTO_SUSPENDNPCAFFAIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x735F270)
#define PROTO_SUSPENDNPCAFFAIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x735E740)
#define PROTO_SUSPENDNPCAFFAIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x735EF90)
#define PROTO_SUSPENDNPCAFFAIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x735EC00)
#define PROTO_SUSPENDNPCAFFAIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x735E590)
#define PROTO_SUSPENDNPCAFFAIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x735F1B0)
#define PROTO_SUSPENDNPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735F090)
#define PROTO_SUSPENDNPCAFFAIRRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x735ED30)
#define PROTO_SUSPENDNPCAFFAIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x735EF30)
#define PROTO_SUSPENDNPCAFFAIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x735EF70)
#define PROTO_SUSPENDNPCAFFAIRRSP_GET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x735ED40)
#define PROTO_SUSPENDNPCAFFAIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x735EEB0)
#define PROTO_SUSPENDNPCAFFAIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x735E880)
#define PROTO_SUSPENDNPCAFFAIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x735F020)
#define PROTO_SUSPENDNPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x735ECB0)
#define PROTO_SUSPENDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x735F3C0)
#define PROTO_SUSPENDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x735E9B0)
#define PROTO_SUSPENDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735F230)
#define PROTO_SUSPENDNPCAFFAIRRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x735ED20)
#define PROTO_SUSPENDNPCAFFAIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x735F4A0)
#define PROTO_SUSPENDNPCAFFAIRRSP_SET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x735F1F0)
#define PROTO_SUSPENDNPCAFFAIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x735F1C0)
#define PROTO_SUSPENDNPCAFFAIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x735F200)
#define PROTO_SUSPENDNPCAFFAIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x735EDE0)
#define PROTO_SUSPENDNPCAFFAIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x735ED00)
#define PROTO_SUSPENDNPCAFFAIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x735ED50)

namespace Proto
{
	inline static constexpr unsigned int SuspendNpcAffairRsp_TypeDefinitionIndex = 27276;

	class SuspendNpcAffairRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SuspendNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x14158, 2);
		}
		::Proto::AffairData* updateAffairData_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor(::Proto::SuspendNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SuspendNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SuspendNpcAffairRsp* CreateInstance()
		{
			return ((::Proto::SuspendNpcAffairRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::Proto::AffairData* get_UpdateAffairData()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_GET_UPDATEAFFAIRDATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SuspendNpcAffairRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SuspendNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SuspendNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SuspendNpcAffairRsp* Clone()
		{
			return ((::Proto::SuspendNpcAffairRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SuspendNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SuspendNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SuspendNpcAffairRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_UpdateAffairData(::Proto::AffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_SET_UPDATEAFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SUSPENDNPCAFFAIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
