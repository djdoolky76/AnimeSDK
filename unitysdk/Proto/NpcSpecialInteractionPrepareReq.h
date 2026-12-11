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

#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD47A0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD4390)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD4420)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD44B0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD4290)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD48E0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD4D00)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD47C0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x7CD47B0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD4980)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD4BA0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD4410)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD45D0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD4340)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD49C0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD4A90)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD4A20)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x7CD4280)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD4CD0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD4A60)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD46D0)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD4260)
#define PROTO_NPCSPECIALINTERACTIONPREPAREREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD4220)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPrepareReq_TypeDefinitionIndex = 38683;

	class NpcSpecialInteractionPrepareReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPrepareReq_TypeDefinitionIndex)->GetStaticField(0x13C78, 2);
		}
		::System::UInt32 id_; // 0x20

		::System::Void _ctor(::Proto::NpcSpecialInteractionPrepareReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcSpecialInteractionPrepareReq* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionPrepareReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionPrepareReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialInteractionPrepareReq* Clone()
		{
			return ((::Proto::NpcSpecialInteractionPrepareReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionPrepareReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionPrepareReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionPrepareReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionPrepareReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionPrepareReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionPrepareReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREPAREREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
