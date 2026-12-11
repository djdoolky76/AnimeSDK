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

#define PROTO_GETXHSCREATORLEVELINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7206130)
#define PROTO_GETXHSCREATORLEVELINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7205F80)
#define PROTO_GETXHSCREATORLEVELINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x72062D0)
#define PROTO_GETXHSCREATORLEVELINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7205F90)
#define PROTO_GETXHSCREATORLEVELINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72065B0)
#define PROTO_GETXHSCREATORLEVELINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7205EE0)
#define PROTO_GETXHSCREATORLEVELINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7205F70)
#define PROTO_GETXHSCREATORLEVELINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7206360)
#define PROTO_GETXHSCREATORLEVELINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7206570)
#define PROTO_GETXHSCREATORLEVELINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7206690)
#define PROTO_GETXHSCREATORLEVELINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7206150)
#define PROTO_GETXHSCREATORLEVELINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7205DF0)
#define PROTO_GETXHSCREATORLEVELINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7206280)
#define PROTO_GETXHSCREATORLEVELINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72060B0)
#define PROTO_GETXHSCREATORLEVELINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7206140)
#define PROTO_GETXHSCREATORLEVELINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72066A0)
#define PROTO_GETXHSCREATORLEVELINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7206660)
#define PROTO_GETXHSCREATORLEVELINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7206100)
#define PROTO_GETXHSCREATORLEVELINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x72064A0)
#define PROTO_GETXHSCREATORLEVELINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7206090)
#define PROTO_GETXHSCREATORLEVELINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7206480)

namespace Proto
{
	inline static constexpr unsigned int GetXhsCreatorLevelInfoReq_TypeDefinitionIndex = 36552;

	class GetXhsCreatorLevelInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsCreatorLevelInfoReq_TypeDefinitionIndex)->GetStaticField(0x1D170, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GetXhsCreatorLevelInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GetXhsCreatorLevelInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::GetXhsCreatorLevelInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::GetXhsCreatorLevelInfoReq* Clone()
		{
			return ((::Proto::GetXhsCreatorLevelInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsCreatorLevelInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsCreatorLevelInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsCreatorLevelInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::GetXhsCreatorLevelInfoReq* CreateInstance()
		{
			return ((::Proto::GetXhsCreatorLevelInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GetXhsCreatorLevelInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
