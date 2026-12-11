#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XhsRecommendScope; }
namespace System { class String; }

#define PROTO_GETXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D56030)
#define PROTO_GETXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D55E00)
#define PROTO_GETXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D56540)
#define PROTO_GETXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D55EC0)
#define PROTO_GETXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D56390)
#define PROTO_GETXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D56160)
#define PROTO_GETXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D55DF0)
#define PROTO_GETXHSPOSTREQ_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x6D56680)
#define PROTO_GETXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D56040)
#define PROTO_GETXHSPOSTREQ_GET_ISREFRESH_OFFSET UNITYSDK_OFFSET(0x6D56BF0)
#define PROTO_GETXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D56350)
#define PROTO_GETXHSPOSTREQ_GET_SCOPE_OFFSET UNITYSDK_OFFSET(0x6D56770)
#define PROTO_GETXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D567D0)
#define PROTO_GETXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D56490)
#define PROTO_GETXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D55F50)
#define PROTO_GETXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D56440)
#define PROTO_GETXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D56900)
#define PROTO_GETXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D56A00)
#define PROTO_GETXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D56790)
#define PROTO_GETXHSPOSTREQ_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x6D55FC0)
#define PROTO_GETXHSPOSTREQ_SET_ISREFRESH_OFFSET UNITYSDK_OFFSET(0x6D56780)
#define PROTO_GETXHSPOSTREQ_SET_SCOPE_OFFSET UNITYSDK_OFFSET(0x6D56690)
#define PROTO_GETXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D55FD0)
#define PROTO_GETXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D56000)
#define PROTO_GETXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D566A0)
#define PROTO_GETXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D55DD0)
#define PROTO_GETXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D55D00)

namespace Proto
{
	inline static constexpr unsigned int GetXhsPostReq_TypeDefinitionIndex = 34513;

	class GetXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x1A828, 2);
		}
		::Proto::XhsRecommendScope* scope_; // 0x20
		::System::Boolean isRefresh_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 category_; // 0x2C

		::System::Void _ctor(::Proto::GetXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GetXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::GetXhsPostReq* Clone()
		{
			return ((::Proto::GetXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Category(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::GetXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::GetXhsPostReq* CreateInstance()
		{
			return ((::Proto::GetXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::GetXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Category()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Scope(::Proto::XhsRecommendScope* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRecommendScope*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_SET_SCOPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XhsRecommendScope* get_Scope()
		{
			return ((::Proto::XhsRecommendScope*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_GET_SCOPE_OFFSET))(this);
		}

		::System::Void set_IsRefresh(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_SET_ISREFRESH_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsRefresh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTREQ_GET_ISREFRESH_OFFSET))(this);
		}
	};
}
