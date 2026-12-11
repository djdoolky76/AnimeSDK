#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerGatherInfo; }
namespace System { class String; }

#define PROTO_PLAYERVISITINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BCD180)
#define PROTO_PLAYERVISITINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BCDBC0)
#define PROTO_PLAYERVISITINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BCD040)
#define PROTO_PLAYERVISITINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7BCD500)
#define PROTO_PLAYERVISITINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BCD800)
#define PROTO_PLAYERVISITINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BCCEA0)
#define PROTO_PLAYERVISITINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BCDC00)
#define PROTO_PLAYERVISITINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BCD3E0)
#define PROTO_PLAYERVISITINFONOTIFY_GET_GATHERINFO_OFFSET UNITYSDK_OFFSET(0x7BCD750)
#define PROTO_PLAYERVISITINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BCDB80)
#define PROTO_PLAYERVISITINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BCD930)
#define PROTO_PLAYERVISITINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BCD630)
#define PROTO_PLAYERVISITINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BCD190)
#define PROTO_PLAYERVISITINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BCD8B0)
#define PROTO_PLAYERVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BCDA60)
#define PROTO_PLAYERVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BCCCE0)
#define PROTO_PLAYERVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BCD3A0)
#define PROTO_PLAYERVISITINFONOTIFY_SET_GATHERINFO_OFFSET UNITYSDK_OFFSET(0x7BCCCD0)
#define PROTO_PLAYERVISITINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BCD900)
#define PROTO_PLAYERVISITINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BCD150)
#define PROTO_PLAYERVISITINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BCD760)
#define PROTO_PLAYERVISITINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BCCE80)
#define PROTO_PLAYERVISITINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7BCCDB0)

namespace Proto
{
	inline static constexpr unsigned int PlayerVisitInfoNotify_TypeDefinitionIndex = 38080;

	class PlayerVisitInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerVisitInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1EC48, 2);
		}
		::Proto::PlayerGatherInfo* gatherInfo_; // 0x20

		::System::Void _ctor(::Proto::PlayerVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_GatherInfo(::Proto::PlayerGatherInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGatherInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_SET_GATHERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerVisitInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlayerVisitInfoNotify* Clone()
		{
			return ((::Proto::PlayerVisitInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerGatherInfo* get_GatherInfo()
		{
			return ((::Proto::PlayerGatherInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_GET_GATHERINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::PlayerVisitInfoNotify* CreateInstance()
		{
			return ((::Proto::PlayerVisitInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerVisitInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerVisitInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerVisitInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerVisitInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERVISITINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
