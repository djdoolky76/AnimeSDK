#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarMessagePublishedNotify_Types_Reason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageData; }
namespace System { class String; }

#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A23580)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A23A60)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A23590)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A24100)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A24050)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A236D0)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A241A0)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6A23CC0)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A23F00)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A23D40)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6A24190)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A23D90)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A23C50)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A23CD0)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A23C00)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A23490)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A23940)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A23EC0)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6A23B30)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6A23D80)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A24020)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A23550)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A23870)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A23BE0)
#define PROTO_STARMESSAGEPUBLISHEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A23B40)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishedNotify_TypeDefinitionIndex = 32884;

	class StarMessagePublishedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePublishedNotify_TypeDefinitionIndex)->GetStaticField(0x19050, 2);
		}
		::Proto::StarMessageData* data_; // 0x20
		::Proto::StarMessagePublishedNotify_Types_Reason reason_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::StarMessageData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessagePublishedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessagePublishedNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::StarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageData* get_Data()
		{
			return ((::Proto::StarMessageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessagePublishedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Reason(::Proto::StarMessagePublishedNotify_Types_Reason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedNotify_Types_Reason))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::StarMessagePublishedNotify* CreateInstance()
		{
			return ((::Proto::StarMessagePublishedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StarMessagePublishedNotify* Clone()
		{
			return ((::Proto::StarMessagePublishedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::StarMessagePublishedNotify_Types_Reason get_Reason()
		{
			return ((::Proto::StarMessagePublishedNotify_Types_Reason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_REASON_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
