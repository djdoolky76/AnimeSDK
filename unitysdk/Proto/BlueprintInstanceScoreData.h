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

#define PROTO_BLUEPRINTINSTANCESCOREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E385B0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E386E0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E38C00)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E38970)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E39420)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E38B40)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E39210)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0x6E39200)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_GET_CURSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x6E385C0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E39260)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0x6E39250)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_GET_MAXSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x6E393B0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E391C0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_GET_REMAINSHOWCASETIMES_OFFSET UNITYSDK_OFFSET(0x6E39510)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E39090)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E386A0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E38A10)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E393C0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E385D0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E38C90)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E394D0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0x6E38520)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_SET_CURSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x6E39410)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0x6E395F0)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_SET_MAXSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x6E38510)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_SET_REMAINSHOWCASETIMES_OFFSET UNITYSDK_OFFSET(0x6E38B30)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E39220)
#define PROTO_BLUEPRINTINSTANCESCOREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E39380)
#define PROTO_BLUEPRINTINSTANCESCOREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E39520)
#define PROTO_BLUEPRINTINSTANCESCOREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E38590)
#define PROTO_BLUEPRINTINSTANCESCOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E38530)

namespace Proto
{
	inline static constexpr unsigned int BlueprintInstanceScoreData_TypeDefinitionIndex = 34772;

	class BlueprintInstanceScoreData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceScoreData_TypeDefinitionIndex)->GetStaticField(0x1B150, 2);
		}
		::System::UInt32 maxScore_; // 0x20
		::System::UInt32 remainShowcaseTimes_; // 0x24
		::System::UInt32 curScore_; // 0x28
		::System::UInt32 maxStarLevel_; // 0x2C
		::System::UInt32 curStarLevel_; // 0x30

		::System::Void _ctor(::Proto::BlueprintInstanceScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceScoreData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA__CCTOR_OFFSET))();
		}

		::System::Void set_MaxStarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_SET_MAXSTARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_SET_CURSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CurStarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_GET_CURSTARLEVEL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::BlueprintInstanceScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceScoreData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::BlueprintInstanceScoreData* Clone()
		{
			return ((::Proto::BlueprintInstanceScoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_RemainShowcaseTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_SET_REMAINSHOWCASETIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintInstanceScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceScoreData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BlueprintInstanceScoreData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceScoreData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_CurScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_GET_CURSCORE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BlueprintInstanceScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintInstanceScoreData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_MaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_GET_MAXSCORE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MaxStarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_GET_MAXSTARLEVEL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintInstanceScoreData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintInstanceScoreData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CurStarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_SET_CURSTARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::BlueprintInstanceScoreData* CreateInstance()
		{
			return ((::Proto::BlueprintInstanceScoreData*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_RemainShowcaseTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_GET_REMAINSHOWCASETIMES_OFFSET))(this);
		}

		::System::Void set_MaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCESCOREDATA_SET_MAXSCORE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
