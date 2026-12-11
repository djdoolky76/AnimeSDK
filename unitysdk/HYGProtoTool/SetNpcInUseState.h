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

#define HYGPROTOTOOL_SETNPCINUSESTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x714B040)
#define HYGPROTOTOOL_SETNPCINUSESTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x714B500)
#define HYGPROTOTOOL_SETNPCINUSESTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x714AD80)
#define HYGPROTOTOOL_SETNPCINUSESTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x714B880)
#define HYGPROTOTOOL_SETNPCINUSESTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x714B9B0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x714AB90)
#define HYGPROTOTOOL_SETNPCINUSESTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x714AB30)
#define HYGPROTOTOOL_SETNPCINUSESTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x714B3E0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_GET_ISINUSE_OFFSET UNITYSDK_OFFSET(0x714B6A0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x714AB40)
#define HYGPROTOTOOL_SETNPCINUSESTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x714AB50)
#define HYGPROTOTOOL_SETNPCINUSESTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x714BD10)
#define HYGPROTOTOOL_SETNPCINUSESTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x714A890)
#define HYGPROTOTOOL_SETNPCINUSESTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x714B6B0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x714BAE0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x714BBD0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x714B0F0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x714B300)
#define HYGPROTOTOOL_SETNPCINUSESTATE_SET_ISINUSE_OFFSET UNITYSDK_OFFSET(0x714BD00)
#define HYGPROTOTOOL_SETNPCINUSESTATE_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x714BBC0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x714B7D0)
#define HYGPROTOTOOL_SETNPCINUSESTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x714AEC0)
#define HYGPROTOTOOL_SETNPCINUSESTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x714AA60)
#define HYGPROTOTOOL_SETNPCINUSESTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x714B680)
#define HYGPROTOTOOL_SETNPCINUSESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x714B630)
#define HYGPROTOTOOL_SETNPCINUSESTATE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x714BCF0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetNpcInUseState_TypeDefinitionIndex = 36061;

	class SetNpcInUseState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNpcInUseState_TypeDefinitionIndex)->GetStaticField(0x15F70, 2);
		}
		::System::UInt32 npcConfigId_; // 0x20
		::System::Boolean isInUse_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::SetNpcInUseState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcInUseState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::SetNpcInUseState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetNpcInUseState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_GET_NPCCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetNpcInUseState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcInUseState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsInUse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_GET_ISINUSE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SetNpcInUseState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcInUseState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::SetNpcInUseState* Clone()
		{
			return ((::HYGProtoTool::SetNpcInUseState*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::SetNpcInUseState* CreateInstance()
		{
			return ((::HYGProtoTool::SetNpcInUseState*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsInUse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_SET_ISINUSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetNpcInUseState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcInUseState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetNpcInUseState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetNpcInUseState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCINUSESTATE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
