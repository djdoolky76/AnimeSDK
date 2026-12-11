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

#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74967A0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74967C0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74966A0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7496A10)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74968E0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74965F0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74967B0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74964D0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7496730)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x7496B60)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_TOTALORDERCOUNT_OFFSET UNITYSDK_OFFSET(0x7496A00)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7496DB0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74968C0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7496AA0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7496990)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7496B80)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7496C00)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7496490)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_SET_RIDERLEVEL_OFFSET UNITYSDK_OFFSET(0x7496EE0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_SET_TOTALORDERCOUNT_OFFSET UNITYSDK_OFFSET(0x7496B70)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7496EF0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7496770)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x74963C0)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7496B10)
#define PROTO_STAREXPRESSRIDERLEVELUPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x74969E0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressRiderLevelUpNotify_TypeDefinitionIndex = 37628;

	class StarExpressRiderLevelUpNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressRiderLevelUpNotify_TypeDefinitionIndex)->GetStaticField(0x1E558, 2);
		}
		::System::UInt32 riderLevel_; // 0x20
		::System::UInt32 totalOrderCount_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarExpressRiderLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressRiderLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressRiderLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressRiderLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarExpressRiderLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressRiderLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarExpressRiderLevelUpNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressRiderLevelUpNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarExpressRiderLevelUpNotify* CreateInstance()
		{
			return ((::Proto::StarExpressRiderLevelUpNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TotalOrderCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_TOTALORDERCOUNT_OFFSET))(this);
		}

		::Proto::StarExpressRiderLevelUpNotify* Clone()
		{
			return ((::Proto::StarExpressRiderLevelUpNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_RiderLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_RIDERLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressRiderLevelUpNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressRiderLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TotalOrderCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_SET_TOTALORDERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StarExpressRiderLevelUpNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressRiderLevelUpNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RiderLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_SET_RIDERLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSRIDERLEVELUPNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
