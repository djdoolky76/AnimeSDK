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

#define PROTO_SETISSHOWPINTASKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B98460)
#define PROTO_SETISSHOWPINTASKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B98D50)
#define PROTO_SETISSHOWPINTASKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B98340)
#define PROTO_SETISSHOWPINTASKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6B98930)
#define PROTO_SETISSHOWPINTASKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B986E0)
#define PROTO_SETISSHOWPINTASKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B98580)
#define PROTO_SETISSHOWPINTASKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B98470)
#define PROTO_SETISSHOWPINTASKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B987E0)
#define PROTO_SETISSHOWPINTASKREQ_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x6B98D60)
#define PROTO_SETISSHOWPINTASKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B98D10)
#define PROTO_SETISSHOWPINTASKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B98BE0)
#define PROTO_SETISSHOWPINTASKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B98B60)
#define PROTO_SETISSHOWPINTASKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B98480)
#define PROTO_SETISSHOWPINTASKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B98790)
#define PROTO_SETISSHOWPINTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B98B70)
#define PROTO_SETISSHOWPINTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B98620)
#define PROTO_SETISSHOWPINTASKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B98B20)
#define PROTO_SETISSHOWPINTASKREQ_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x6B98330)
#define PROTO_SETISSHOWPINTASKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B98900)
#define PROTO_SETISSHOWPINTASKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B98430)
#define PROTO_SETISSHOWPINTASKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B98A50)
#define PROTO_SETISSHOWPINTASKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B98410)
#define PROTO_SETISSHOWPINTASKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6B983D0)

namespace Proto
{
	inline static constexpr unsigned int SetIsShowPinTaskReq_TypeDefinitionIndex = 33464;

	class SetIsShowPinTaskReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetIsShowPinTaskReq_TypeDefinitionIndex)->GetStaticField(0x19B58, 2);
		}
		::System::Boolean isShow_; // 0x20

		::System::Void _ctor(::Proto::SetIsShowPinTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetIsShowPinTaskReq*))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ__CCTOR_OFFSET))();
		}

		::System::Void set_IsShow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_SET_ISSHOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetIsShowPinTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetIsShowPinTaskReq*))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SetIsShowPinTaskReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetIsShowPinTaskReq*&))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetIsShowPinTaskReq* CreateInstance()
		{
			return ((::Proto::SetIsShowPinTaskReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SetIsShowPinTaskReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetIsShowPinTaskReq*&))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SetIsShowPinTaskReq* Clone()
		{
			return ((::Proto::SetIsShowPinTaskReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetIsShowPinTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetIsShowPinTaskReq*))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SetIsShowPinTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetIsShowPinTaskReq*))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETISSHOWPINTASKREQ_GET_ISSHOW_OFFSET))(this);
		}
	};
}
