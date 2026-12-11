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

#define PROTO_COMMITPLAYERHOMESCOREREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3E5E0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D3E9B0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D3E4C0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D3E9C0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3E8E0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D3E550)
#define PROTO_COMMITPLAYERHOMESCOREREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3E760)
#define PROTO_COMMITPLAYERHOMESCOREREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3E770)
#define PROTO_COMMITPLAYERHOMESCOREREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D3ED70)
#define PROTO_COMMITPLAYERHOMESCOREREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D3EC40)
#define PROTO_COMMITPLAYERHOMESCOREREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3EC30)
#define PROTO_COMMITPLAYERHOMESCOREREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D3EAC0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3E610)
#define PROTO_COMMITPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3EBB0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3E8D0)
#define PROTO_COMMITPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3E890)
#define PROTO_COMMITPLAYERHOMESCOREREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D3EC00)
#define PROTO_COMMITPLAYERHOMESCOREREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D3E730)
#define PROTO_COMMITPLAYERHOMESCOREREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3E660)
#define PROTO_COMMITPLAYERHOMESCOREREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D3E990)
#define PROTO_COMMITPLAYERHOMESCOREREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3E5F0)

namespace Proto
{
	inline static constexpr unsigned int CommitPlayerHomeScoreReq_TypeDefinitionIndex = 38934;

	class CommitPlayerHomeScoreReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommitPlayerHomeScoreReq_TypeDefinitionIndex)->GetStaticField(0x1C980, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CommitPlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::CommitPlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CommitPlayerHomeScoreReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CommitPlayerHomeScoreReq*&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CommitPlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CommitPlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CommitPlayerHomeScoreReq* CreateInstance()
		{
			return ((::Proto::CommitPlayerHomeScoreReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CommitPlayerHomeScoreReq* Clone()
		{
			return ((::Proto::CommitPlayerHomeScoreReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CommitPlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CommitPlayerHomeScoreReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitPlayerHomeScoreReq*&))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMMITPLAYERHOMESCOREREQ_GET_PARSER_OFFSET))();
		}
	};
}
