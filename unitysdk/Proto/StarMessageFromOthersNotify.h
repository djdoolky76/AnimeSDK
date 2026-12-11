#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarMessageFromOthersNotify_Types_Reason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageData; }
namespace System { class String; }

#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B785C0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B78020)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B786C0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6B785E0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B77DA0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B781A0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B780F0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6B785D0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B78470)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B77EC0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6B77FA0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B78340)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B77FB0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B78130)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B77E50)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B77CE0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B788E0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B78680)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6B788D0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6B78670)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B78100)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B78590)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B78800)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B77EA0)
#define PROTO_STARMESSAGEFROMOTHERSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6B77F00)

namespace Proto
{
	inline static constexpr unsigned int StarMessageFromOthersNotify_TypeDefinitionIndex = 33383;

	class StarMessageFromOthersNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageFromOthersNotify_TypeDefinitionIndex)->GetStaticField(0x19A50, 2);
		}
		::Proto::StarMessageData* data_; // 0x20
		::Proto::StarMessageFromOthersNotify_Types_Reason reason_; // 0x28

		::System::Void _ctor(::Proto::StarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StarMessageFromOthersNotify* CreateInstance()
		{
			return ((::Proto::StarMessageFromOthersNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::StarMessageFromOthersNotify_Types_Reason get_Reason()
		{
			return ((::Proto::StarMessageFromOthersNotify_Types_Reason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessageFromOthersNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageFromOthersNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageFromOthersNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarMessageData* get_Data()
		{
			return ((::Proto::StarMessageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_GET_DATA_OFFSET))(this);
		}

		::Proto::StarMessageFromOthersNotify* Clone()
		{
			return ((::Proto::StarMessageFromOthersNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::StarMessageFromOthersNotify_Types_Reason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersNotify_Types_Reason))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Data(::Proto::StarMessageData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
