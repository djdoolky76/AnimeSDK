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

#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CAE250)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CAE400)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CAD960)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6CADCC0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CADF40)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CAE130)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CAE2C0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CAE010)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6CADC20)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CAE1E0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CAE2D0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CAE2A0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CADDE0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CADBD0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CADC60)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CADAC0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CAE260)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6CAE4D0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CADC30)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CAE220)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CAD9F0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CADFF0)
#define PROTO_TIMELINEAUTHORITYCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6CADEF0)

namespace Proto
{
	inline static constexpr unsigned int TimelineAuthorityChangeNotify_TypeDefinitionIndex = 34148;

	class TimelineAuthorityChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimelineAuthorityChangeNotify_TypeDefinitionIndex)->GetStaticField(0x180F8, 2);
		}
		::System::UInt64 entityGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TimelineAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimelineAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TimelineAuthorityChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimelineAuthorityChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TimelineAuthorityChangeNotify* Clone()
		{
			return ((::Proto::TimelineAuthorityChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::TimelineAuthorityChangeNotify* CreateInstance()
		{
			return ((::Proto::TimelineAuthorityChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::TimelineAuthorityChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimelineAuthorityChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TimelineAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimelineAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TimelineAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimelineAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TimelineAuthorityChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimelineAuthorityChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TIMELINEAUTHORITYCHANGENOTIFY_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
