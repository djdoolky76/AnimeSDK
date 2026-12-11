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

#define PROTO_NPCOPENSPECIALACTIVITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A2FD90)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A2FE60)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A2F720)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A30100)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A2FDB0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A2FBA0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A2FDA0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A2FFB0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A30200)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A30190)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A301E0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A30210)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A2F880)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A2FC50)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A2F8A0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A2FB20)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A2F8F0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A2FF70)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6A301F0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A301D0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A2FD60)
#define PROTO_NPCOPENSPECIALACTIVITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A300D0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A2F7B0)
#define PROTO_NPCOPENSPECIALACTIVITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A2FB00)
#define PROTO_NPCOPENSPECIALACTIVITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A2FAB0)

namespace Proto
{
	inline static constexpr unsigned int NpcOpenSpecialActivityRsp_TypeDefinitionIndex = 32913;

	class NpcOpenSpecialActivityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcOpenSpecialActivityRsp_TypeDefinitionIndex)->GetStaticField(0x13AA8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcOpenSpecialActivityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::NpcOpenSpecialActivityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcOpenSpecialActivityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcOpenSpecialActivityRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcOpenSpecialActivityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcOpenSpecialActivityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcOpenSpecialActivityRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcOpenSpecialActivityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcOpenSpecialActivityRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcOpenSpecialActivityRsp* CreateInstance()
		{
			return ((::Proto::NpcOpenSpecialActivityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcOpenSpecialActivityRsp* Clone()
		{
			return ((::Proto::NpcOpenSpecialActivityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCOPENSPECIALACTIVITYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
