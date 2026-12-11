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

#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x829F880)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82A0140)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CLEAR_OFFSET UNITYSDK_OFFSET(0x829F740)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CLONE_OFFSET UNITYSDK_OFFSET(0x829FC90)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A0760)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x829FAB0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A0750)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A0410)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x829FA80)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82A04D0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x829F930)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_ONCLONE_OFFSET UNITYSDK_OFFSET(0x829FD80)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x829FFC0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x829FEC0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82A00A0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A06A0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x829F9D0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF_WRITETO_OFFSET UNITYSDK_OFFSET(0x82A0280)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF__CCTOR_OFFSET UNITYSDK_OFFSET(0x82A01E0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x829FEA0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF__CTOR_OFFSET UNITYSDK_OFFSET(0x829FFA0)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82A0400)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GetSceneByPlayerSelf_TypeDefinitionIndex = 28613;

	class GetSceneByPlayerSelf : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetSceneByPlayerSelf_TypeDefinitionIndex)->GetStaticField(0x10F90, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::GetSceneByPlayerSelf* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByPlayerSelf*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::GetSceneByPlayerSelf* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByPlayerSelf*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GetSceneByPlayerSelf* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByPlayerSelf*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::GetSceneByPlayerSelf* Clone()
		{
			return ((::HYGProtoTool::GetSceneByPlayerSelf*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GetSceneByPlayerSelf*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GetSceneByPlayerSelf*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::GetSceneByPlayerSelf*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByPlayerSelf*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::GetSceneByPlayerSelf* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GetSceneByPlayerSelf*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::GetSceneByPlayerSelf* CreateInstance()
		{
			return ((::HYGProtoTool::GetSceneByPlayerSelf*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF_CREATEINSTANCE_OFFSET))();
		}
	};
}
