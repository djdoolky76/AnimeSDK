#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialInteractionPreviewResult_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialInteractionPreviewResult_Types_InsectFightResult; }
namespace Proto { class NpcSpecialInteractionPreviewResult_Types_QteResult; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x635A160)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x635B1B0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x635AC60)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x635AA40)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x635B8B0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x635A990)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x635A240)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x635A980)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x635B470)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x635B460)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_INSECTFIGHT_OFFSET UNITYSDK_OFFSET(0x635A560)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x635B2C0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_QTE_OFFSET UNITYSDK_OFFSET(0x635A170)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x635B330)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x635AC70)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x635A1D0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x635A3E0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x635B660)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x635A430)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x635B940)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_SET_INSECTFIGHT_OFFSET UNITYSDK_OFFSET(0x635A8B0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_SET_QTE_OFFSET UNITYSDK_OFFSET(0x635A960)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x635AC30)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x635B300)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x635B590)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x635A770)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x635A5C0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewResult_TypeDefinitionIndex = 29137;

	class NpcSpecialInteractionPreviewResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewResult_TypeDefinitionIndex)->GetStaticField(0x12DE8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::NpcSpecialInteractionPreviewResult_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::Proto::NpcSpecialInteractionPreviewResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* get_Qte()
		{
			return ((::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_QTE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionPreviewResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionPreviewResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionPreviewResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionPreviewResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSpecialInteractionPreviewResult* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionPreviewResult*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CLEARDETAIL_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionPreviewResult_Types_InsectFightResult* get_InsectFight()
		{
			return ((::Proto::NpcSpecialInteractionPreviewResult_Types_InsectFightResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_INSECTFIGHT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionPreviewResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionPreviewResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InsectFight(::Proto::NpcSpecialInteractionPreviewResult_Types_InsectFightResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult_Types_InsectFightResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_SET_INSECTFIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Qte(::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewResult_Types_QteResult*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_SET_QTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSpecialInteractionPreviewResult_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcSpecialInteractionPreviewResult_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_DETAILCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSpecialInteractionPreviewResult* Clone()
		{
			return ((::Proto::NpcSpecialInteractionPreviewResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
