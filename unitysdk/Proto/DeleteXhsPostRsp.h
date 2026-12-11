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

#define PROTO_DELETEXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74B7730)
#define PROTO_DELETEXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74B7270)
#define PROTO_DELETEXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74B7AC0)
#define PROTO_DELETEXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74B7C10)
#define PROTO_DELETEXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74B7680)
#define PROTO_DELETEXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74B71C0)
#define PROTO_DELETEXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74B7AB0)
#define PROTO_DELETEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74B7410)
#define PROTO_DELETEXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74B73D0)
#define PROTO_DELETEXHSPOSTRSP_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x74B7530)
#define PROTO_DELETEXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74B7C00)
#define PROTO_DELETEXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74B7BB0)
#define PROTO_DELETEXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74B7940)
#define PROTO_DELETEXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74B7150)
#define PROTO_DELETEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74B7610)
#define PROTO_DELETEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74B7CB0)
#define PROTO_DELETEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74B7750)
#define PROTO_DELETEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74B7A70)
#define PROTO_DELETEXHSPOSTRSP_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x74B7CA0)
#define PROTO_DELETEXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74B7740)
#define PROTO_DELETEXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74B7910)
#define PROTO_DELETEXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x74B7BD0)
#define PROTO_DELETEXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74B7540)
#define PROTO_DELETEXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74B7B60)
#define PROTO_DELETEXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x74B7660)

namespace Proto
{
	inline static constexpr unsigned int DeleteXhsPostRsp_TypeDefinitionIndex = 37716;

	class DeleteXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeleteXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1E2F0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 postId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DeleteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DeleteXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_GET_POSTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DeleteXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeleteXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::DeleteXhsPostRsp* CreateInstance()
		{
			return ((::Proto::DeleteXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DeleteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeleteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::DeleteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::DeleteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::DeleteXhsPostRsp* Clone()
		{
			return ((::Proto::DeleteXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
