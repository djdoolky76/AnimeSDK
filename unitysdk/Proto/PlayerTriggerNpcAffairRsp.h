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

#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD8BB0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FD9090)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FD97A0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FD9220)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD9450)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FD9500)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD9210)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_AFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x7FD9920)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD8F40)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FD8B70)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FD98E0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FD9200)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FD8BC0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD8AF0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FD92B0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD93B0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD96C0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD8CF0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD9400)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_SET_AFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x7FD9440)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FD96B0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FD9A00)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FD9060)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FD8B80)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FD9930)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FD9320)
#define PROTO_PLAYERTRIGGERNPCAFFAIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD91E0)

namespace Proto
{
	inline static constexpr unsigned int PlayerTriggerNpcAffairRsp_TypeDefinitionIndex = 40230;

	class PlayerTriggerNpcAffairRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x13F68, 2);
		}
		::Proto::AffairData* affairData_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerTriggerNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerTriggerNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerTriggerNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerTriggerNpcAffairRsp* Clone()
		{
			return ((::Proto::PlayerTriggerNpcAffairRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTriggerNpcAffairRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTriggerNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AffairData(::Proto::AffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_SET_AFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerTriggerNpcAffairRsp* CreateInstance()
		{
			return ((::Proto::PlayerTriggerNpcAffairRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerTriggerNpcAffairRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTriggerNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AffairData* get_AffairData()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_GET_AFFAIRDATA_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
