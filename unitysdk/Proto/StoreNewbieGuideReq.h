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

#define PROTO_STORENEWBIEGUIDEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB9110)
#define PROTO_STORENEWBIEGUIDEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CB8D80)
#define PROTO_STORENEWBIEGUIDEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CB8980)
#define PROTO_STORENEWBIEGUIDEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CB8E60)
#define PROTO_STORENEWBIEGUIDEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB9130)
#define PROTO_STORENEWBIEGUIDEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CB88D0)
#define PROTO_STORENEWBIEGUIDEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB8D50)
#define PROTO_STORENEWBIEGUIDEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB8C30)
#define PROTO_STORENEWBIEGUIDEREQ_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x7CB8E50)
#define PROTO_STORENEWBIEGUIDEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CB8B50)
#define PROTO_STORENEWBIEGUIDEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CB9320)
#define PROTO_STORENEWBIEGUIDEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB8D60)
#define PROTO_STORENEWBIEGUIDEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CB8F80)
#define PROTO_STORENEWBIEGUIDEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB8A10)
#define PROTO_STORENEWBIEGUIDEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB8B90)
#define PROTO_STORENEWBIEGUIDEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB91E0)
#define PROTO_STORENEWBIEGUIDEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB8BF0)
#define PROTO_STORENEWBIEGUIDEREQ_SET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x7CB9120)
#define PROTO_STORENEWBIEGUIDEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CB92F0)
#define PROTO_STORENEWBIEGUIDEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CB90E0)
#define PROTO_STORENEWBIEGUIDEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB8A80)
#define PROTO_STORENEWBIEGUIDEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CB9090)
#define PROTO_STORENEWBIEGUIDEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB8A60)

namespace Proto
{
	inline static constexpr unsigned int StoreNewbieGuideReq_TypeDefinitionIndex = 38606;

	class StoreNewbieGuideReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StoreNewbieGuideReq_TypeDefinitionIndex)->GetStaticField(0x180B8, 2);
		}
		::System::UInt64 guideId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StoreNewbieGuideReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StoreNewbieGuideReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StoreNewbieGuideReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StoreNewbieGuideReq*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StoreNewbieGuideReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StoreNewbieGuideReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StoreNewbieGuideReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideReq*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_GuideId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_GET_GUIDEID_OFFSET))(this);
		}

		::Proto::StoreNewbieGuideReq* Clone()
		{
			return ((::Proto::StoreNewbieGuideReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GuideId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_SET_GUIDEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StoreNewbieGuideReq* CreateInstance()
		{
			return ((::Proto::StoreNewbieGuideReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StoreNewbieGuideReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideReq*&))((::PBYTE)hIl2Cpp + PROTO_STORENEWBIEGUIDEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
