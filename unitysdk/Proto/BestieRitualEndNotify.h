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

#define PROTO_BESTIERITUALENDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D02AA0)
#define PROTO_BESTIERITUALENDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D02C10)
#define PROTO_BESTIERITUALENDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D02D40)
#define PROTO_BESTIERITUALENDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D02F90)
#define PROTO_BESTIERITUALENDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D03180)
#define PROTO_BESTIERITUALENDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D035F0)
#define PROTO_BESTIERITUALENDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D036A0)
#define PROTO_BESTIERITUALENDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D02AB0)
#define PROTO_BESTIERITUALENDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D02BD0)
#define PROTO_BESTIERITUALENDNOTIFY_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D03500)
#define PROTO_BESTIERITUALENDNOTIFY_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x6D03510)
#define PROTO_BESTIERITUALENDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D02E10)
#define PROTO_BESTIERITUALENDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D02D20)
#define PROTO_BESTIERITUALENDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D03020)
#define PROTO_BESTIERITUALENDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D02F40)
#define PROTO_BESTIERITUALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D03250)
#define PROTO_BESTIERITUALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D032E0)
#define PROTO_BESTIERITUALENDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D02DD0)
#define PROTO_BESTIERITUALENDNOTIFY_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D036B0)
#define PROTO_BESTIERITUALENDNOTIFY_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x6D032D0)
#define PROTO_BESTIERITUALENDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D034D0)
#define PROTO_BESTIERITUALENDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D02A70)
#define PROTO_BESTIERITUALENDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D03520)
#define PROTO_BESTIERITUALENDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D03130)
#define PROTO_BESTIERITUALENDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D03230)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualEndNotify_TypeDefinitionIndex = 34332;

	class BestieRitualEndNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualEndNotify_TypeDefinitionIndex)->GetStaticField(0x195B8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 routeId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BestieRitualEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEndNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BestieRitualEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEndNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualEndNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualEndNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BestieRitualEndNotify* Clone()
		{
			return ((::Proto::BestieRitualEndNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::BestieRitualEndNotify* CreateInstance()
		{
			return ((::Proto::BestieRitualEndNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RouteId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_SET_ROUTEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt32 get_RouteId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_GET_ROUTEID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BestieRitualEndNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEndNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEndNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BestieRitualEndNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualEndNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
