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

#define PROTO_LEVELGOALDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70EC110)
#define PROTO_LEVELGOALDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70EBD20)
#define PROTO_LEVELGOALDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70EC120)
#define PROTO_LEVELGOALDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70EBEF0)
#define PROTO_LEVELGOALDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70EBC50)
#define PROTO_LEVELGOALDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70EC330)
#define PROTO_LEVELGOALDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70EC670)
#define PROTO_LEVELGOALDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70EC210)
#define PROTO_LEVELGOALDATANOTIFY_GET_GOALID_OFFSET UNITYSDK_OFFSET(0x70EC8D0)
#define PROTO_LEVELGOALDATANOTIFY_GET_PARAMINDEX_OFFSET UNITYSDK_OFFSET(0x70EC1C0)
#define PROTO_LEVELGOALDATANOTIFY_GET_PARAMVALUE_OFFSET UNITYSDK_OFFSET(0x70EC7E0)
#define PROTO_LEVELGOALDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70EC7F0)
#define PROTO_LEVELGOALDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70EC6B0)
#define PROTO_LEVELGOALDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70EC680)
#define PROTO_LEVELGOALDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70EBF80)
#define PROTO_LEVELGOALDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70EBB00)
#define PROTO_LEVELGOALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70EC830)
#define PROTO_LEVELGOALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70EC3E0)
#define PROTO_LEVELGOALDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70EC1D0)
#define PROTO_LEVELGOALDATANOTIFY_SET_GOALID_OFFSET UNITYSDK_OFFSET(0x70EC8E0)
#define PROTO_LEVELGOALDATANOTIFY_SET_PARAMINDEX_OFFSET UNITYSDK_OFFSET(0x70EC660)
#define PROTO_LEVELGOALDATANOTIFY_SET_PARAMVALUE_OFFSET UNITYSDK_OFFSET(0x70EC1B0)
#define PROTO_LEVELGOALDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70EBB50)
#define PROTO_LEVELGOALDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70EC0E0)
#define PROTO_LEVELGOALDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70EBB80)
#define PROTO_LEVELGOALDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70EC090)
#define PROTO_LEVELGOALDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70EBD00)

namespace Proto
{
	inline static constexpr unsigned int LevelGoalDataNotify_TypeDefinitionIndex = 35851;

	class LevelGoalDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LevelGoalDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C898, 2);
		}
		::System::UInt64 goalId_; // 0x20
		::System::UInt32 paramValue_; // 0x28
		::System::UInt32 paramIndex_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LevelGoalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LevelGoalDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LevelGoalDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LevelGoalDataNotify* CreateInstance()
		{
			return ((::Proto::LevelGoalDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LevelGoalDataNotify* Clone()
		{
			return ((::Proto::LevelGoalDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ParamValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_SET_PARAMVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ParamIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_GET_PARAMINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LevelGoalDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ParamIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_SET_PARAMINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LevelGoalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LevelGoalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::LevelGoalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LevelGoalDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LevelGoalDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ParamValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_GET_PARAMVALUE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_GoalId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_GET_GOALID_OFFSET))(this);
		}

		::System::Void set_GoalId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LEVELGOALDATANOTIFY_SET_GOALID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
