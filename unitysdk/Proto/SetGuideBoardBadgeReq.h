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

#define PROTO_SETGUIDEBOARDBADGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA16B0)
#define PROTO_SETGUIDEBOARDBADGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA1610)
#define PROTO_SETGUIDEBOARDBADGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA1550)
#define PROTO_SETGUIDEBOARDBADGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA1D20)
#define PROTO_SETGUIDEBOARDBADGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA1DC0)
#define PROTO_SETGUIDEBOARDBADGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA1940)
#define PROTO_SETGUIDEBOARDBADGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA1D10)
#define PROTO_SETGUIDEBOARDBADGEREQ_GET_CONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x7DA1F80)
#define PROTO_SETGUIDEBOARDBADGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA1BF0)
#define PROTO_SETGUIDEBOARDBADGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA1F90)
#define PROTO_SETGUIDEBOARDBADGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA1D90)
#define PROTO_SETGUIDEBOARDBADGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA1A30)
#define PROTO_SETGUIDEBOARDBADGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA17F0)
#define PROTO_SETGUIDEBOARDBADGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA1B60)
#define PROTO_SETGUIDEBOARDBADGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA1EC0)
#define PROTO_SETGUIDEBOARDBADGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA20B0)
#define PROTO_SETGUIDEBOARDBADGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA1BB0)
#define PROTO_SETGUIDEBOARDBADGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA17C0)
#define PROTO_SETGUIDEBOARDBADGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA1680)
#define PROTO_SETGUIDEBOARDBADGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA1FD0)
#define PROTO_SETGUIDEBOARDBADGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA1750)
#define PROTO_SETGUIDEBOARDBADGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA16C0)

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardBadgeReq_TypeDefinitionIndex = 39182;

	class SetGuideBoardBadgeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_configIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SetGuideBoardBadgeReq_TypeDefinitionIndex)->GetStaticField(0x11A80, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetGuideBoardBadgeReq_TypeDefinitionIndex)->GetStaticField(0x11A88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* configIdList_; // 0x20

		::System::Void _ctor(::Proto::SetGuideBoardBadgeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetGuideBoardBadgeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeReq*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SetGuideBoardBadgeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetGuideBoardBadgeReq*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetGuideBoardBadgeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetGuideBoardBadgeReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetGuideBoardBadgeReq* Clone()
		{
			return ((::Proto::SetGuideBoardBadgeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SetGuideBoardBadgeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SetGuideBoardBadgeReq* CreateInstance()
		{
			return ((::Proto::SetGuideBoardBadgeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_GET_CONFIGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetGuideBoardBadgeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
