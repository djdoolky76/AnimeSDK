#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EmergencySwitchData; }
namespace System { class String; }

#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D91BE0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D91CE0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D919C0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D915A0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D92050)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D91D40)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D917E0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6D91780)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D92140)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_ISDELETE_OFFSET UNITYSDK_OFFSET(0x6D923C0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x6D923D0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D922B0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D91F20)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D91AF0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D91630)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D91790)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D91C00)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D91810)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D92100)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6D92270)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_SET_ISDELETE_OFFSET UNITYSDK_OFFSET(0x6D91BF0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_SET_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x6D92260)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D92280)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D91BB0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D922F0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D916A0)
#define PROTO_EMERGENCYSWITCHCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D917F0)

namespace Proto
{
	inline static constexpr unsigned int EmergencySwitchChangeNotify_TypeDefinitionIndex = 26857;

	class EmergencySwitchChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmergencySwitchChangeNotify_TypeDefinitionIndex)->GetStaticField(0x13438, 2);
		}
		::Proto::EmergencySwitchData* data_; // 0x20
		::System::Boolean isDelete_; // 0x28
		::System::Boolean isGlobal_; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EmergencySwitchChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::Proto::EmergencySwitchChangeNotify* Clone()
		{
			return ((::Proto::EmergencySwitchChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::EmergencySwitchData* get_Data()
		{
			return ((::Proto::EmergencySwitchData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EmergencySwitchChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EmergencySwitchChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::EmergencySwitchChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EmergencySwitchChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::EmergencySwitchChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsDelete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_SET_ISDELETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EmergencySwitchChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::EmergencySwitchChangeNotify* CreateInstance()
		{
			return ((::Proto::EmergencySwitchChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EmergencySwitchChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsGlobal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_SET_ISGLOBAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Data(::Proto::EmergencySwitchData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchData*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsDelete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_ISDELETE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHCHANGENOTIFY_GET_ISGLOBAL_OFFSET))(this);
		}
	};
}
