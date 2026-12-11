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

#define HYGPROTOTOOL_SETGAMEPLAYSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66FF9A0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66FFFB0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x66FFCF0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x66FFE30)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67000E0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66FF1D0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67004D0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66FF880)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x67005A0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_ISTURNON_OFFSET UNITYSDK_OFFSET(0x67005D0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6700490)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67004E0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66FF3C0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66FF0B0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6700210)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66FFBD0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66FF590)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66FF7A0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x67005B0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_SET_ISTURNON_OFFSET UNITYSDK_OFFSET(0x67005E0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66FFB20)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6700310)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x66FFA50)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67002F0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x66FFF60)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67005C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetGameplayState_TypeDefinitionIndex = 31200;

	class SetGameplayState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetGameplayState_TypeDefinitionIndex)->GetStaticField(0x15F60, 2);
		}
		::System::UInt32 gameplayId_; // 0x20
		::System::Boolean isTurnOn_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::SetGameplayState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetGameplayState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SetGameplayState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetGameplayState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetGameplayState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetGameplayState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SetGameplayState* Clone()
		{
			return ((::HYGProtoTool::SetGameplayState*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_CALCULATESIZE_OFFSET))(this);
		}

		static ::HYGProtoTool::SetGameplayState* CreateInstance()
		{
			return ((::HYGProtoTool::SetGameplayState*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::SetGameplayState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetGameplayState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetGameplayState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetGameplayState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_GAMEPLAYID_OFFSET))(this);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsTurnOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_GET_ISTURNON_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetGameplayState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetGameplayState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsTurnOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE_SET_ISTURNON_OFFSET))(this, E195662459BB85EA);
		}
	};
}
