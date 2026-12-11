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

#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x638C0A0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x638BFD0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x638BD30)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x638C440)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638C390)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x638BC90)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x638C050)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638BB60)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x638BF90)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x638C060)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x638C260)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x638BDC0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x638C0B0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638C1B0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x638C200)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x638BDD0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638BB20)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x638BC80)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x638BF20)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x638C070)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x638C560)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x638BF50)
#define PROTO_HANDLEAPPLYENTEROWNERSCENERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x638BB00)

namespace Proto
{
	inline static constexpr unsigned int HandleApplyEnterOwnerSceneRsp_TypeDefinitionIndex = 29245;

	class HandleApplyEnterOwnerSceneRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandleApplyEnterOwnerSceneRsp_TypeDefinitionIndex)->GetStaticField(0x12D48, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HandleApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::HandleApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::HandleApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HandleApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HandleApplyEnterOwnerSceneRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::HandleApplyEnterOwnerSceneRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandleApplyEnterOwnerSceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::HandleApplyEnterOwnerSceneRsp* CreateInstance()
		{
			return ((::Proto::HandleApplyEnterOwnerSceneRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::HandleApplyEnterOwnerSceneRsp* Clone()
		{
			return ((::Proto::HandleApplyEnterOwnerSceneRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
