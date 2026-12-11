#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HouseOrder; }
namespace System { class String; }

#define PROTO_MITAIORDERUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6324000)
#define PROTO_MITAIORDERUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6323CA0)
#define PROTO_MITAIORDERUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6323B70)
#define PROTO_MITAIORDERUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6324100)
#define PROTO_MITAIORDERUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63242D0)
#define PROTO_MITAIORDERUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63239D0)
#define PROTO_MITAIORDERUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63240F0)
#define PROTO_MITAIORDERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6323CE0)
#define PROTO_MITAIORDERUPDATENOTIFY_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x6324380)
#define PROTO_MITAIORDERUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6324500)
#define PROTO_MITAIORDERUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6324390)
#define PROTO_MITAIORDERUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6323960)
#define PROTO_MITAIORDERUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6324190)
#define PROTO_MITAIORDERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6323EB0)
#define PROTO_MITAIORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6324010)
#define PROTO_MITAIORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6323F00)
#define PROTO_MITAIORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63240B0)
#define PROTO_MITAIORDERUPDATENOTIFY_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x63244C0)
#define PROTO_MITAIORDERUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63244D0)
#define PROTO_MITAIORDERUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6323FD0)
#define PROTO_MITAIORDERUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6324200)
#define PROTO_MITAIORDERUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6323E90)
#define PROTO_MITAIORDERUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6323E00)

namespace Proto
{
	inline static constexpr unsigned int MiTaiOrderUpdateNotify_TypeDefinitionIndex = 28998;

	class MiTaiOrderUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MiTaiOrderUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x12B00, 2);
		}
		::Proto::HouseOrder* order_; // 0x20

		::System::Void _ctor(::Proto::MiTaiOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MiTaiOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MiTaiOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MiTaiOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MiTaiOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MiTaiOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MiTaiOrderUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MiTaiOrderUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MiTaiOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MiTaiOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MiTaiOrderUpdateNotify* Clone()
		{
			return ((::Proto::MiTaiOrderUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MiTaiOrderUpdateNotify* CreateInstance()
		{
			return ((::Proto::MiTaiOrderUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::HouseOrder* get_Order()
		{
			return ((::Proto::HouseOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_GET_ORDER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MiTaiOrderUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MiTaiOrderUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Order(::Proto::HouseOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_SET_ORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERUPDATENOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
