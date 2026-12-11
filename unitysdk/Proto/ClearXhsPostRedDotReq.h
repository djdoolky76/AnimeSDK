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
namespace System { class String; }

#define PROTO_CLEARXHSPOSTREDDOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7109B80)
#define PROTO_CLEARXHSPOSTREDDOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7109D00)
#define PROTO_CLEARXHSPOSTREDDOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7109DA0)
#define PROTO_CLEARXHSPOSTREDDOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7109320)
#define PROTO_CLEARXHSPOSTREDDOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71096B0)
#define PROTO_CLEARXHSPOSTREDDOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7109C10)
#define PROTO_CLEARXHSPOSTREDDOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7109630)
#define PROTO_CLEARXHSPOSTREDDOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7109980)
#define PROTO_CLEARXHSPOSTREDDOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7109EC0)
#define PROTO_CLEARXHSPOSTREDDOTREQ_GET_POSTIDLIST_OFFSET UNITYSDK_OFFSET(0x7109800)
#define PROTO_CLEARXHSPOSTREDDOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7109E60)
#define PROTO_CLEARXHSPOSTREDDOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7109810)
#define PROTO_CLEARXHSPOSTREDDOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7109390)
#define PROTO_CLEARXHSPOSTREDDOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71097B0)
#define PROTO_CLEARXHSPOSTREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7109570)
#define PROTO_CLEARXHSPOSTREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7109B90)
#define PROTO_CLEARXHSPOSTREDDOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7109940)
#define PROTO_CLEARXHSPOSTREDDOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7109E90)
#define PROTO_CLEARXHSPOSTREDDOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7109D70)
#define PROTO_CLEARXHSPOSTREDDOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7109AA0)
#define PROTO_CLEARXHSPOSTREDDOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71094E0)
#define PROTO_CLEARXHSPOSTREDDOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7109640)

namespace Proto
{
	inline static constexpr unsigned int ClearXhsPostRedDotReq_TypeDefinitionIndex = 35923;

	class ClearXhsPostRedDotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClearXhsPostRedDotReq_TypeDefinitionIndex)->GetStaticField(0x1C580, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_postIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ClearXhsPostRedDotReq_TypeDefinitionIndex)->GetStaticField(0x1C588, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* postIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ClearXhsPostRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ClearXhsPostRedDotReq* Clone()
		{
			return ((::Proto::ClearXhsPostRedDotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ClearXhsPostRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClearXhsPostRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ClearXhsPostRedDotReq* CreateInstance()
		{
			return ((::Proto::ClearXhsPostRedDotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_PostIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_GET_POSTIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClearXhsPostRedDotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClearXhsPostRedDotReq*&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ClearXhsPostRedDotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotReq*&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ClearXhsPostRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ClearXhsPostRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTREQ_GET_PARSER_OFFSET))();
		}
	};
}
