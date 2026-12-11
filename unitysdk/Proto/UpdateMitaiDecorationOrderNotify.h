#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MitaiDecorationOrder; }
namespace System { class String; }

#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A61390)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A60D30)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A60C00)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A610C0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A61730)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A613F0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A615C0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A60F90)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x6A610B0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A613A0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A61600)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A60B40)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A61150)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A61250)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A60D70)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A612A0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A60F50)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x6A613E0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A61590)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A615D0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A60E80)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A611C0)
#define PROTO_UPDATEMITAIDECORATIONORDERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A61370)

namespace Proto
{
	inline static constexpr unsigned int UpdateMitaiDecorationOrderNotify_TypeDefinitionIndex = 33030;

	class UpdateMitaiDecorationOrderNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateMitaiDecorationOrderNotify_TypeDefinitionIndex)->GetStaticField(0x19068, 2);
		}
		::Proto::MitaiDecorationOrder* order_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UpdateMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder* get_Order()
		{
			return ((::Proto::MitaiDecorationOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_GET_ORDER_OFFSET))(this);
		}

		::Proto::UpdateMitaiDecorationOrderNotify* Clone()
		{
			return ((::Proto::UpdateMitaiDecorationOrderNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateMitaiDecorationOrderNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateMitaiDecorationOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Order(::Proto::MitaiDecorationOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_SET_ORDER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateMitaiDecorationOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdateMitaiDecorationOrderNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMitaiDecorationOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::UpdateMitaiDecorationOrderNotify* CreateInstance()
		{
			return ((::Proto::UpdateMitaiDecorationOrderNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMITAIDECORATIONORDERNOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
