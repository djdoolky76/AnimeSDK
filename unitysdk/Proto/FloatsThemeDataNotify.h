#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerFloatsThemeData; }
namespace System { class String; }

#define PROTO_FLOATSTHEMEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA2210)
#define PROTO_FLOATSTHEMEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA1E20)
#define PROTO_FLOATSTHEMEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA1CF0)
#define PROTO_FLOATSTHEMEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA2580)
#define PROTO_FLOATSTHEMEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA1EA0)
#define PROTO_FLOATSTHEMEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA1B80)
#define PROTO_FLOATSTHEMEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA1FA0)
#define PROTO_FLOATSTHEMEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA20C0)
#define PROTO_FLOATSTHEMEDATANOTIFY_GET_FLOATSTHEMEDATA_OFFSET UNITYSDK_OFFSET(0x6BA22E0)
#define PROTO_FLOATSTHEMEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA1E60)
#define PROTO_FLOATSTHEMEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA2790)
#define PROTO_FLOATSTHEMEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA2660)
#define PROTO_FLOATSTHEMEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA23A0)
#define PROTO_FLOATSTHEMEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA1F50)
#define PROTO_FLOATSTHEMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA2300)
#define PROTO_FLOATSTHEMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA1FB0)
#define PROTO_FLOATSTHEMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA2080)
#define PROTO_FLOATSTHEMEDATANOTIFY_SET_FLOATSTHEMEDATA_OFFSET UNITYSDK_OFFSET(0x6BA22F0)
#define PROTO_FLOATSTHEMEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA21E0)
#define PROTO_FLOATSTHEMEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA22B0)
#define PROTO_FLOATSTHEMEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA1AE0)
#define PROTO_FLOATSTHEMEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA2220)
#define PROTO_FLOATSTHEMEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA1E00)

namespace Proto
{
	inline static constexpr unsigned int FloatsThemeDataNotify_TypeDefinitionIndex = 33483;

	class FloatsThemeDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FloatsThemeDataNotify_TypeDefinitionIndex)->GetStaticField(0x19B18, 2);
		}
		::Proto::PlayerFloatsThemeData* floatsThemeData_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FloatsThemeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FloatsThemeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::FloatsThemeDataNotify* CreateInstance()
		{
			return ((::Proto::FloatsThemeDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FloatsThemeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FloatsThemeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FloatsThemeDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FloatsThemeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerFloatsThemeData* get_FloatsThemeData()
		{
			return ((::Proto::PlayerFloatsThemeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_GET_FLOATSTHEMEDATA_OFFSET))(this);
		}

		::System::Void set_FloatsThemeData(::Proto::PlayerFloatsThemeData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFloatsThemeData*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_SET_FLOATSTHEMEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FloatsThemeDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::FloatsThemeDataNotify* Clone()
		{
			return ((::Proto::FloatsThemeDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FloatsThemeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
