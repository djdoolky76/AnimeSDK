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

#define PROTO_TRYDEPOSITMATERIALRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C98C50)
#define PROTO_TRYDEPOSITMATERIALRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C99710)
#define PROTO_TRYDEPOSITMATERIALRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C99670)
#define PROTO_TRYDEPOSITMATERIALRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C992B0)
#define PROTO_TRYDEPOSITMATERIALRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C98EA0)
#define PROTO_TRYDEPOSITMATERIALRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C98D80)
#define PROTO_TRYDEPOSITMATERIALRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C99390)
#define PROTO_TRYDEPOSITMATERIALRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C98FF0)
#define PROTO_TRYDEPOSITMATERIALRSP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7C993A0)
#define PROTO_TRYDEPOSITMATERIALRSP_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C99240)
#define PROTO_TRYDEPOSITMATERIALRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C99250)
#define PROTO_TRYDEPOSITMATERIALRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C99290)
#define PROTO_TRYDEPOSITMATERIALRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C99640)
#define PROTO_TRYDEPOSITMATERIALRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C99110)
#define PROTO_TRYDEPOSITMATERIALRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C98C60)
#define PROTO_TRYDEPOSITMATERIALRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C98E40)
#define PROTO_TRYDEPOSITMATERIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C998B0)
#define PROTO_TRYDEPOSITMATERIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C993B0)
#define PROTO_TRYDEPOSITMATERIALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C98FB0)
#define PROTO_TRYDEPOSITMATERIALRSP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7C98F70)
#define PROTO_TRYDEPOSITMATERIALRSP_SET_ID_OFFSET UNITYSDK_OFFSET(0x7C98E90)
#define PROTO_TRYDEPOSITMATERIALRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C992A0)
#define PROTO_TRYDEPOSITMATERIALRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C98F80)
#define PROTO_TRYDEPOSITMATERIALRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C98C20)
#define PROTO_TRYDEPOSITMATERIALRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C99950)
#define PROTO_TRYDEPOSITMATERIALRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C99340)
#define PROTO_TRYDEPOSITMATERIALRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C98F50)

namespace Proto
{
	inline static constexpr unsigned int TryDepositMaterialRsp_TypeDefinitionIndex = 38528;

	class TryDepositMaterialRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TryDepositMaterialRsp_TypeDefinitionIndex)->GetStaticField(0x1CC68, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 groupId_; // 0x24
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TryDepositMaterialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TryDepositMaterialRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::TryDepositMaterialRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TryDepositMaterialRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TryDepositMaterialRsp* CreateInstance()
		{
			return ((::Proto::TryDepositMaterialRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TryDepositMaterialRsp* Clone()
		{
			return ((::Proto::TryDepositMaterialRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TryDepositMaterialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TryDepositMaterialRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_GET_GROUPID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TryDepositMaterialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TryDepositMaterialRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialRsp*))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRYDEPOSITMATERIALRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
