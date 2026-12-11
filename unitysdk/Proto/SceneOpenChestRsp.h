#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneOpenChestReq; }
namespace System { class String; }

#define PROTO_SCENEOPENCHESTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67BD810)
#define PROTO_SCENEOPENCHESTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67BDCC0)
#define PROTO_SCENEOPENCHESTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67BD880)
#define PROTO_SCENEOPENCHESTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67BDD90)
#define PROTO_SCENEOPENCHESTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BDF40)
#define PROTO_SCENEOPENCHESTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67BDA30)
#define PROTO_SCENEOPENCHESTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67BE2D0)
#define PROTO_SCENEOPENCHESTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67BDE20)
#define PROTO_SCENEOPENCHESTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67BE080)
#define PROTO_SCENEOPENCHESTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x67BD800)
#define PROTO_SCENEOPENCHESTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67BD820)
#define PROTO_SCENEOPENCHESTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67BE0C0)
#define PROTO_SCENEOPENCHESTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67BD710)
#define PROTO_SCENEOPENCHESTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67BD9C0)
#define PROTO_SCENEOPENCHESTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BDFF0)
#define PROTO_SCENEOPENCHESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67BE1F0)
#define PROTO_SCENEOPENCHESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67BE2E0)
#define PROTO_SCENEOPENCHESTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67BE040)
#define PROTO_SCENEOPENCHESTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x67BDBB0)
#define PROTO_SCENEOPENCHESTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67BDBA0)
#define PROTO_SCENEOPENCHESTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67BD7B0)
#define PROTO_SCENEOPENCHESTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67BDC90)
#define PROTO_SCENEOPENCHESTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67BDBC0)
#define PROTO_SCENEOPENCHESTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67BD830)
#define PROTO_SCENEOPENCHESTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67BD7E0)

namespace Proto
{
	inline static constexpr unsigned int SceneOpenChestRsp_TypeDefinitionIndex = 26505;

	class SceneOpenChestRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneOpenChestRsp_TypeDefinitionIndex)->GetStaticField(0x17328, 2);
		}
		::Proto::SceneOpenChestReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneOpenChestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneOpenChestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneOpenChestReq* get_Req()
		{
			return ((::Proto::SceneOpenChestReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneOpenChestRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Req(::Proto::SceneOpenChestReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneOpenChestRsp* Clone()
		{
			return ((::Proto::SceneOpenChestRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneOpenChestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneOpenChestRsp* CreateInstance()
		{
			return ((::Proto::SceneOpenChestRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneOpenChestRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneOpenChestRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneOpenChestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneOpenChestRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
