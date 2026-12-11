#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XhsActivityRankBriefEntry; }
namespace System { class String; }

#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80A92B0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80A9520)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80A9CE0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80A9FB0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80A9340)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80A9A30)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80A99F0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80A9080)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80A91A0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x80A9E40)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80A97E0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80A9E80)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80A92C0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80AA040)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80A94D0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80A97F0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80A9670)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80A9630)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80A9070)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80A9A00)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80A9E50)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80A98C0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80AA0B0)
#define PROTO_GETXHSJIESHIDISPLAYPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80A91E0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsJieshiDisplayPostRsp_TypeDefinitionIndex = 40624;

	class GetXhsJieshiDisplayPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsJieshiDisplayPostRsp_TypeDefinitionIndex)->GetStaticField(0x20850, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsActivityRankBriefEntry*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsActivityRankBriefEntry*>**)Il2CppClass::FromTypeDefinitionIndex(GetXhsJieshiDisplayPostRsp_TypeDefinitionIndex)->GetStaticField(0x20858, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsActivityRankBriefEntry*>* postList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GetXhsJieshiDisplayPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::GetXhsJieshiDisplayPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::GetXhsJieshiDisplayPostRsp* CreateInstance()
		{
			return ((::Proto::GetXhsJieshiDisplayPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GetXhsJieshiDisplayPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsJieshiDisplayPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsActivityRankBriefEntry*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsActivityRankBriefEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_GET_POSTLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GetXhsJieshiDisplayPostRsp* Clone()
		{
			return ((::Proto::GetXhsJieshiDisplayPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsJieshiDisplayPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsJieshiDisplayPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::GetXhsJieshiDisplayPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsJieshiDisplayPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSJIESHIDISPLAYPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
