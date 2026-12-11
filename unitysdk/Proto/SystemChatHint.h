#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SystemChatHint_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SYSTEMCHATHINT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C10090)
#define PROTO_SYSTEMCHATHINT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C10570)
#define PROTO_SYSTEMCHATHINT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6C10560)
#define PROTO_SYSTEMCHATHINT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C0FC90)
#define PROTO_SYSTEMCHATHINT_CLONE_OFFSET UNITYSDK_OFFSET(0x6C0FE30)
#define PROTO_SYSTEMCHATHINT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0FD30)
#define PROTO_SYSTEMCHATHINT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C10250)
#define PROTO_SYSTEMCHATHINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C10550)
#define PROTO_SYSTEMCHATHINT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0FAD0)
#define PROTO_SYSTEMCHATHINT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6C10620)
#define PROTO_SYSTEMCHATHINT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C0FBF0)
#define PROTO_SYSTEMCHATHINT_GET_PLAYERENTERWORLD_OFFSET UNITYSDK_OFFSET(0x6C10170)
#define PROTO_SYSTEMCHATHINT_GET_PLAYERLEAVEWORLD_OFFSET UNITYSDK_OFFSET(0x6C0FC50)
#define PROTO_SYSTEMCHATHINT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C10630)
#define PROTO_SYSTEMCHATHINT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C10420)
#define PROTO_SYSTEMCHATHINT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C0FEA0)
#define PROTO_SYSTEMCHATHINT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0FDE0)
#define PROTO_SYSTEMCHATHINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C10300)
#define PROTO_SYSTEMCHATHINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C106E0)
#define PROTO_SYSTEMCHATHINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0FA90)
#define PROTO_SYSTEMCHATHINT_SET_PLAYERENTERWORLD_OFFSET UNITYSDK_OFFSET(0x6C101B0)
#define PROTO_SYSTEMCHATHINT_SET_PLAYERLEAVEWORLD_OFFSET UNITYSDK_OFFSET(0x6C10200)
#define PROTO_SYSTEMCHATHINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C106B0)
#define PROTO_SYSTEMCHATHINT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C10060)
#define PROTO_SYSTEMCHATHINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C100A0)
#define PROTO_SYSTEMCHATHINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C0FFB0)
#define PROTO_SYSTEMCHATHINT__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0FC30)

namespace Proto
{
	inline static constexpr unsigned int SystemChatHint_TypeDefinitionIndex = 33742;

	class SystemChatHint : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SystemChatHint_TypeDefinitionIndex)->GetStaticField(0x17220, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::SystemChatHint_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SystemChatHint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemChatHint*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_GET_PARSER_OFFSET))();
		}

		::System::String* get_PlayerLeaveWorld()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_GET_PLAYERLEAVEWORLD_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SystemChatHint* CreateInstance()
		{
			return ((::Proto::SystemChatHint*(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SystemChatHint* Clone()
		{
			return ((::Proto::SystemChatHint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SystemChatHint*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemChatHint*&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_PlayerEnterWorld()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_GET_PLAYERENTERWORLD_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SystemChatHint* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SystemChatHint*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_CLEARDETAIL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SystemChatHint*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SystemChatHint*&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SystemChatHint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemChatHint*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerEnterWorld(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_SET_PLAYERENTERWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SystemChatHint_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SystemChatHint_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SystemChatHint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SystemChatHint*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerLeaveWorld(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_SET_PLAYERLEAVEWORLD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYSTEMCHATHINT_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
