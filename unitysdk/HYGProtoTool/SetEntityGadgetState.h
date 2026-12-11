#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class GetSceneStrategy; }
namespace System { class String; }

#define HYGPROTOTOOL_SETENTITYGADGETSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7376760)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7376590)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7376CC0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x7376850)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7375EA0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7376BE0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73760D0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73762A0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x73775B0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7376810)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_TARGETGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x7376E90)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_WHICHSCENE_OFFSET UNITYSDK_OFFSET(0x73775C0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73771A0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73763C0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73769B0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7375FD0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7377020)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73772C0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73761C0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x73775E0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_SET_TARGETGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x73760E0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_SET_WHICHSCENE_OFFSET UNITYSDK_OFFSET(0x73775D0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7376B30)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7376EA0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x73760F0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73760B0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x7376AD0)
#define HYGPROTOTOOL_SETENTITYGADGETSTATE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73775A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetEntityGadgetState_TypeDefinitionIndex = 27337;

	class SetEntityGadgetState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetEntityGadgetState_TypeDefinitionIndex)->GetStaticField(0x15F58, 2);
		}
		::HYGProtoTool::GetSceneStrategy* whichScene_; // 0x20
		::System::UInt32 editorGuid_; // 0x28
		::System::UInt32 targetGadgetState_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::SetEntityGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE__CTOR_1_OFFSET))(this);
		}

		static ::HYGProtoTool::SetEntityGadgetState* CreateInstance()
		{
			return ((::HYGProtoTool::SetEntityGadgetState*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::SetEntityGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetGadgetState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_SET_TARGETGADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::SetEntityGadgetState* Clone()
		{
			return ((::HYGProtoTool::SetEntityGadgetState*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetEntityGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetGadgetState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_TARGETGADGETSTATE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SetEntityGadgetState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetEntityGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetEntityGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetEntityGadgetState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetEntityGadgetState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_EDITORGUID_OFFSET))(this);
		}

		::HYGProtoTool::GetSceneStrategy* get_WhichScene()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_WHICHSCENE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_WhichScene(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_SET_WHICHSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETENTITYGADGETSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
