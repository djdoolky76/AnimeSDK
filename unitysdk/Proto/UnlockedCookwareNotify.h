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

#define PROTO_UNLOCKEDCOOKWARENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7468650)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74681B0)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74683A0)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7467E00)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7468660)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74685B0)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7468390)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7468270)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_GET_ID_OFFSET UNITYSDK_OFFSET(0x7468230)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74687D0)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7468080)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7467DF0)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7467F20)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7468710)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7468430)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7468490)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7468790)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_SET_ID_OFFSET UNITYSDK_OFFSET(0x74685A0)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7468240)
#define PROTO_UNLOCKEDCOOKWARENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7468760)
#define PROTO_UNLOCKEDCOOKWARENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7467D20)
#define PROTO_UNLOCKEDCOOKWARENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7468020)
#define PROTO_UNLOCKEDCOOKWARENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7468060)

namespace Proto
{
	inline static constexpr unsigned int UnlockedCookwareNotify_TypeDefinitionIndex = 37521;

	class UnlockedCookwareNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockedCookwareNotify_TypeDefinitionIndex)->GetStaticField(0x1E218, 2);
		}
		::System::UInt32 id_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UnlockedCookwareNotify* Clone()
		{
			return ((::Proto::UnlockedCookwareNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_GET_ID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::UnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UnlockedCookwareNotify* CreateInstance()
		{
			return ((::Proto::UnlockedCookwareNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UnlockedCookwareNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnlockedCookwareNotify*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::UnlockedCookwareNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockedCookwareNotify*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
