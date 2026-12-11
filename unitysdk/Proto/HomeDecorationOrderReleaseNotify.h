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

#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6267BE0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6267BF0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6267D10)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6267910)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6267DF0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6267C70)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62676C0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62677F0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6267DD0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6267620)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6267FE0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6267DE0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6267A30)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62676D0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6267660)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6267EA0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6267B70)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6267DA0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6267FB0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6267BB0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6267720)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6267DB0)
#define PROTO_HOMEDECORATIONORDERRELEASENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6267B30)

namespace Proto
{
	inline static constexpr unsigned int HomeDecorationOrderReleaseNotify_TypeDefinitionIndex = 26229;

	class HomeDecorationOrderReleaseNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HomeDecorationOrderReleaseNotify_TypeDefinitionIndex)->GetStaticField(0x12100, 2);
		}
		::System::UInt32 orderCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HomeDecorationOrderReleaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HomeDecorationOrderReleaseNotify*))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::HomeDecorationOrderReleaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HomeDecorationOrderReleaseNotify*))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::HomeDecorationOrderReleaseNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HomeDecorationOrderReleaseNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::HomeDecorationOrderReleaseNotify* Clone()
		{
			return ((::Proto::HomeDecorationOrderReleaseNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HomeDecorationOrderReleaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HomeDecorationOrderReleaseNotify*))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_GET_ORDERCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HomeDecorationOrderReleaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HomeDecorationOrderReleaseNotify*))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::HomeDecorationOrderReleaseNotify* CreateInstance()
		{
			return ((::Proto::HomeDecorationOrderReleaseNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::HomeDecorationOrderReleaseNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HomeDecorationOrderReleaseNotify*&))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOMEDECORATIONORDERRELEASENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
