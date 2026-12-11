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

#define PROTO_COFFEERPCUTBGMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71A8DF0)
#define PROTO_COFFEERPCUTBGMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71A91C0)
#define PROTO_COFFEERPCUTBGMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71A8A50)
#define PROTO_COFFEERPCUTBGMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71A8EF0)
#define PROTO_COFFEERPCUTBGMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A8E10)
#define PROTO_COFFEERPCUTBGMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71A93E0)
#define PROTO_COFFEERPCUTBGMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A8A40)
#define PROTO_COFFEERPCUTBGMNOTIFY_GET_BGMCONFIGID_OFFSET UNITYSDK_OFFSET(0x71A8D90)
#define PROTO_COFFEERPCUTBGMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A8920)
#define PROTO_COFFEERPCUTBGMNOTIFY_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x71A91B0)
#define PROTO_COFFEERPCUTBGMNOTIFY_GET_FAILEDREASON_OFFSET UNITYSDK_OFFSET(0x71A8BB0)
#define PROTO_COFFEERPCUTBGMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71A8D50)
#define PROTO_COFFEERPCUTBGMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71A8EC0)
#define PROTO_COFFEERPCUTBGMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A8BD0)
#define PROTO_COFFEERPCUTBGMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71A8F80)
#define PROTO_COFFEERPCUTBGMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A8D00)
#define PROTO_COFFEERPCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A8AE0)
#define PROTO_COFFEERPCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71A9490)
#define PROTO_COFFEERPCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A93A0)
#define PROTO_COFFEERPCUTBGMNOTIFY_SET_BGMCONFIGID_OFFSET UNITYSDK_OFFSET(0x71A8BC0)
#define PROTO_COFFEERPCUTBGMNOTIFY_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x71A8910)
#define PROTO_COFFEERPCUTBGMNOTIFY_SET_FAILEDREASON_OFFSET UNITYSDK_OFFSET(0x71A8E00)
#define PROTO_COFFEERPCUTBGMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71A8B80)
#define PROTO_COFFEERPCUTBGMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71A8DC0)
#define PROTO_COFFEERPCUTBGMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A90E0)
#define PROTO_COFFEERPCUTBGMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71A9090)
#define PROTO_COFFEERPCUTBGMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71A8DA0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpCutBgmNotify_TypeDefinitionIndex = 36324;

	class CoffeeRpCutBgmNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpCutBgmNotify_TypeDefinitionIndex)->GetStaticField(0x1CE38, 2);
		}
		::System::Int32 failedReason_; // 0x20
		::System::UInt32 bgmConfigId_; // 0x24
		::System::UInt64 entityGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CoffeeRpCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_FailedReason()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_GET_FAILEDREASON_OFFSET))(this);
		}

		::System::Void set_BgmConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_SET_BGMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpCutBgmNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpCutBgmNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_BgmConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_GET_BGMCONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FailedReason(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_SET_FAILEDREASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoffeeRpCutBgmNotify* CreateInstance()
		{
			return ((::Proto::CoffeeRpCutBgmNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpCutBgmNotify* Clone()
		{
			return ((::Proto::CoffeeRpCutBgmNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpCutBgmNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
