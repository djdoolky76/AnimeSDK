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

#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x686DAE0)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x686DC20)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x686E180)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x686DFA0)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686D930)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x686DDA0)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x686E100)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686DE80)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x686DE40)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x686E230)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x686E210)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x686DAF0)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x686DCA0)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686D9E0)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x686DA50)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x686D710)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686E110)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x686E220)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x686E150)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x686DAB0)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x686D860)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x686DA30)
#define PROTO_NPCSPECIALINTERACTIONPREPARERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x686E0C0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPrepareRsp_TypeDefinitionIndex = 31819;

	class NpcSpecialInteractionPrepareRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPrepareRsp_TypeDefinitionIndex)->GetStaticField(0x13C80, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSpecialInteractionPrepareRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSpecialInteractionPrepareRsp* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionPrepareRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionPrepareRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionPrepareRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionPrepareRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcSpecialInteractionPrepareRsp* Clone()
		{
			return ((::Proto::NpcSpecialInteractionPrepareRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionPrepareRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionPrepareRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionPrepareRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPARERSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
