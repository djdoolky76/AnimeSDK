#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AddItemResult.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/BagAdd_Reason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BAGFULLNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x686CBA0)
#define PROTO_BAGFULLNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x686D230)
#define PROTO_BAGFULLNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x686CAD0)
#define PROTO_BAGFULLNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x686D1A0)
#define PROTO_BAGFULLNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686CE40)
#define PROTO_BAGFULLNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x686CA10)
#define PROTO_BAGFULLNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x686D0F0)
#define PROTO_BAGFULLNOTIFY_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x686D5B0)
#define PROTO_BAGFULLNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686CCF0)
#define PROTO_BAGFULLNOTIFY_GET_ITEMSOURCE_OFFSET UNITYSDK_OFFSET(0x686CE30)
#define PROTO_BAGFULLNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x686D160)
#define PROTO_BAGFULLNOTIFY_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x686D440)
#define PROTO_BAGFULLNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x686D450)
#define PROTO_BAGFULLNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x686CC80)
#define PROTO_BAGFULLNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x686C8F0)
#define PROTO_BAGFULLNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686CEF0)
#define PROTO_BAGFULLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x686D5E0)
#define PROTO_BAGFULLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x686CF40)
#define PROTO_BAGFULLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686CCB0)
#define PROTO_BAGFULLNOTIFY_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x686D5C0)
#define PROTO_BAGFULLNOTIFY_SET_ITEMSOURCE_OFFSET UNITYSDK_OFFSET(0x686D150)
#define PROTO_BAGFULLNOTIFY_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x686D5D0)
#define PROTO_BAGFULLNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x686D580)
#define PROTO_BAGFULLNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x686CB70)
#define PROTO_BAGFULLNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x686CBB0)
#define PROTO_BAGFULLNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x686D100)
#define PROTO_BAGFULLNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x686CE10)

namespace Proto
{
	inline static constexpr unsigned int BagFullNotify_TypeDefinitionIndex = 31815;

	class BagFullNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BagFullNotify_TypeDefinitionIndex)->GetStaticField(0x17AC8, 2);
		}
		::Proto::AddItemResult result_; // 0x20
		::Proto::BackPackType bagType_; // 0x24
		::Proto::BagAdd_Reason itemSource_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BagFullNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagFullNotify*))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BagFullNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagFullNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::BagFullNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagFullNotify*))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BagFullNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagFullNotify*))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::BagAdd_Reason get_ItemSource()
		{
			return ((::Proto::BagAdd_Reason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_GET_ITEMSOURCE_OFFSET))(this);
		}

		static ::Proto::BagFullNotify* CreateInstance()
		{
			return ((::Proto::BagFullNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BagFullNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BagFullNotify*))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemSource(::Proto::BagAdd_Reason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagAdd_Reason))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_SET_ITEMSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::BagFullNotify* Clone()
		{
			return ((::Proto::BagFullNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AddItemResult get_Result()
		{
			return ((::Proto::AddItemResult(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_GET_RESULT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BagFullNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BagFullNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_GET_BAGTYPE_OFFSET))(this);
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Result(::Proto::AddItemResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddItemResult))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAGFULLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
