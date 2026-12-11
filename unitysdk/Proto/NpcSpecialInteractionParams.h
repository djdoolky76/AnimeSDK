#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialInteractionParams_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GuidCountList; }
namespace Proto { class NpcSpecialInteractionParams_Types_DispatchParams; }
namespace Proto { class NpcSpecialInteractionParams_Types_QteParams; }
namespace Proto { class NpcSpecialInteractionParams_Types_QuizParams; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONPARAMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70FB850)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70FD9E0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x70FBF70)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x70FCBA0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x70FB860)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70FBC90)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70FB470)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x70FB840)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FBDF0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x70FDC00)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_GET_DISPATCHPARAMS_OFFSET UNITYSDK_OFFSET(0x70FB7E0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_GET_ITEMGUIDCOUNTS_OFFSET UNITYSDK_OFFSET(0x70FC440)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70FBC50)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_GET_QTEPARAMS_OFFSET UNITYSDK_OFFSET(0x70FC860)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_GET_QUIZPARAMS_OFFSET UNITYSDK_OFFSET(0x70FBF10)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70FCEB0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70FB280)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70FB400)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70FB3B0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70FBF80)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70FD6A0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FBDB0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_SET_DISPATCHPARAMS_OFFSET UNITYSDK_OFFSET(0x70FB7C0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_SET_ITEMGUIDCOUNTS_OFFSET UNITYSDK_OFFSET(0x70FC4A0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_SET_QTEPARAMS_OFFSET UNITYSDK_OFFSET(0x70FB260)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_SET_QUIZPARAMS_OFFSET UNITYSDK_OFFSET(0x70FBD90)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70FCB70)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x70FBD60)
#define PROTO_NPCSPECIALINTERACTIONPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x70FD5D0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70FBD40)
#define PROTO_NPCSPECIALINTERACTIONPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x70FB8F0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionParams_TypeDefinitionIndex = 35894;

	class NpcSpecialInteractionParams : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionParams_TypeDefinitionIndex)->GetStaticField(0x13C48, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::NpcSpecialInteractionParams_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::Proto::NpcSpecialInteractionParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS__CCTOR_OFFSET))();
		}

		::System::Void set_QteParams(::Proto::NpcSpecialInteractionParams_Types_QteParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_QteParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_SET_QTEPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionParams*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionParams*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionParams*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_DispatchParams(::Proto::NpcSpecialInteractionParams_Types_DispatchParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_DispatchParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_SET_DISPATCHPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialInteractionParams_Types_DispatchParams* get_DispatchParams()
		{
			return ((::Proto::NpcSpecialInteractionParams_Types_DispatchParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_GET_DISPATCHPARAMS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionParams* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionParams* Clone()
		{
			return ((::Proto::NpcSpecialInteractionParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcSpecialInteractionParams* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionParams*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_QuizParams(::Proto::NpcSpecialInteractionParams_Types_QuizParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams_Types_QuizParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_SET_QUIZPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionParams_Types_QuizParams* get_QuizParams()
		{
			return ((::Proto::NpcSpecialInteractionParams_Types_QuizParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_GET_QUIZPARAMS_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionParams_Types_QteParams* get_QteParams()
		{
			return ((::Proto::NpcSpecialInteractionParams_Types_QteParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_GET_QTEPARAMS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionParams*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemGuidCounts(::Proto::GuidCountList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuidCountList*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_SET_ITEMGUIDCOUNTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::GuidCountList* get_ItemGuidCounts()
		{
			return ((::Proto::GuidCountList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_GET_ITEMGUIDCOUNTS_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractionParams_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcSpecialInteractionParams_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_GET_DETAILCASE_OFFSET))(this);
		}
	};
}
