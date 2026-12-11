#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71926B0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71930B0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_CLEAR_OFFSET UNITYSDK_OFFSET(0x71928E0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_CLONE_OFFSET UNITYSDK_OFFSET(0x7192DC0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7192BB0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7192830)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x71931C0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7192710)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71931D0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_SEASON_OFFSET UNITYSDK_OFFSET(0x71926C0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7192C80)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7192C90)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7192C60)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7192E50)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7192AC0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7192B10)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7192F90)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71926D0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_SET_SEASON_OFFSET UNITYSDK_OFFSET(0x7193180)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_SET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7193170)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7193190)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME_WRITETO_OFFSET UNITYSDK_OFFSET(0x7192F60)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x71929F0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71929D0)
#define PROTO_CODEXMATURETREESEASONUNLOCKTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x7192980)

namespace Proto
{
	inline static constexpr unsigned int CodexMatureTreeSeasonUnlockTime_TypeDefinitionIndex = 36258;

	class CodexMatureTreeSeasonUnlockTime : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexMatureTreeSeasonUnlockTime_TypeDefinitionIndex)->GetStaticField(0x18270, 2);
		}
		::System::Int64 unlockTime_; // 0x20
		::Proto::CalendarSeasonEnum season_; // 0x28

		::System::Void _ctor(::Proto::CodexMatureTreeSeasonUnlockTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeSeasonUnlockTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CalendarSeasonEnum get_Season()
		{
			return ((::Proto::CalendarSeasonEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_SEASON_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexMatureTreeSeasonUnlockTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeSeasonUnlockTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexMatureTreeSeasonUnlockTime*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexMatureTreeSeasonUnlockTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CodexMatureTreeSeasonUnlockTime* CreateInstance()
		{
			return ((::Proto::CodexMatureTreeSeasonUnlockTime*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CodexMatureTreeSeasonUnlockTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeSeasonUnlockTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_UnlockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_UNLOCKTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CodexMatureTreeSeasonUnlockTime* Clone()
		{
			return ((::Proto::CodexMatureTreeSeasonUnlockTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexMatureTreeSeasonUnlockTime*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeSeasonUnlockTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_UnlockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_SET_UNLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Season(::Proto::CalendarSeasonEnum E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSeasonEnum))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_SET_SEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexMatureTreeSeasonUnlockTime* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexMatureTreeSeasonUnlockTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESEASONUNLOCKTIME_GET_PARSER_OFFSET))();
		}
	};
}
