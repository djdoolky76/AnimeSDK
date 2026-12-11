#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldVisitCompData; }
namespace System { class String; }

#define PROTO_WORLDVISITCOMPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6870EF0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6870F10)
#define PROTO_WORLDVISITCOMPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68710A0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6870950)
#define PROTO_WORLDVISITCOMPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6870F50)
#define PROTO_WORLDVISITCOMPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68711B0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6870F00)
#define PROTO_WORLDVISITCOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6870830)
#define PROTO_WORLDVISITCOMPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6870EB0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_GET_VISITCOMP_OFFSET UNITYSDK_OFFSET(0x6871400)
#define PROTO_WORLDVISITCOMPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6871320)
#define PROTO_WORLDVISITCOMPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6870CA0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6870A30)
#define PROTO_WORLDVISITCOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6871000)
#define PROTO_WORLDVISITCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6871440)
#define PROTO_WORLDVISITCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6870DD0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68707F0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_SET_VISITCOMP_OFFSET UNITYSDK_OFFSET(0x6870EA0)
#define PROTO_WORLDVISITCOMPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6871410)
#define PROTO_WORLDVISITCOMPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6871070)
#define PROTO_WORLDVISITCOMPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6870720)
#define PROTO_WORLDVISITCOMPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6871050)
#define PROTO_WORLDVISITCOMPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6870C10)

namespace Proto
{
	inline static constexpr unsigned int WorldVisitCompDataNotify_TypeDefinitionIndex = 31831;

	class WorldVisitCompDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldVisitCompDataNotify_TypeDefinitionIndex)->GetStaticField(0x17B50, 2);
		}
		::Proto::WorldVisitCompData* visitComp_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldVisitCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldVisitCompDataNotify* Clone()
		{
			return ((::Proto::WorldVisitCompDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_VisitComp(::Proto::WorldVisitCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_SET_VISITCOMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldVisitCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldVisitCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::WorldVisitCompDataNotify* CreateInstance()
		{
			return ((::Proto::WorldVisitCompDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldVisitCompDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldVisitCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::WorldVisitCompDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::WorldVisitCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldVisitCompData* get_VisitComp()
		{
			return ((::Proto::WorldVisitCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_GET_VISITCOMP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldVisitCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
