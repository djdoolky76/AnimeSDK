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

#define PROTO_ANNOUNCEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F34570)
#define PROTO_ANNOUNCEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F34BC0)
#define PROTO_ANNOUNCEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F34940)
#define PROTO_ANNOUNCEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F35760)
#define PROTO_ANNOUNCEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F35620)
#define PROTO_ANNOUNCEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F34830)
#define PROTO_ANNOUNCEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F34340)
#define PROTO_ANNOUNCEDATA_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x7F34A30)
#define PROTO_ANNOUNCEDATA_GET_CENTERSYSTEMFREQUENCY_OFFSET UNITYSDK_OFFSET(0x7F358F0)
#define PROTO_ANNOUNCEDATA_GET_CENTERSYSTEMTEXT_OFFSET UNITYSDK_OFFSET(0x7F35C00)
#define PROTO_ANNOUNCEDATA_GET_COUNTDOWNFREQUENCY_OFFSET UNITYSDK_OFFSET(0x7F35C10)
#define PROTO_ANNOUNCEDATA_GET_COUNTDOWNTEXT_OFFSET UNITYSDK_OFFSET(0x7F34410)
#define PROTO_ANNOUNCEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F34420)
#define PROTO_ANNOUNCEDATA_GET_DUNGEONCONFIRMTEXT_OFFSET UNITYSDK_OFFSET(0x7F35C20)
#define PROTO_ANNOUNCEDATA_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x7F35600)
#define PROTO_ANNOUNCEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7F35900)
#define PROTO_ANNOUNCEDATA_GET_ISCENTERSYSTEMLAST5EVERYMINUTES_OFFSET UNITYSDK_OFFSET(0x7F346B0)
#define PROTO_ANNOUNCEDATA_GET_MODIFYTIME_OFFSET UNITYSDK_OFFSET(0x7F35610)
#define PROTO_ANNOUNCEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F349F0)
#define PROTO_ANNOUNCEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F35500)
#define PROTO_ANNOUNCEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F34A90)
#define PROTO_ANNOUNCEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F346C0)
#define PROTO_ANNOUNCEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F356F0)
#define PROTO_ANNOUNCEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F35920)
#define PROTO_ANNOUNCEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F34E30)
#define PROTO_ANNOUNCEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F34A50)
#define PROTO_ANNOUNCEDATA_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x7F35750)
#define PROTO_ANNOUNCEDATA_SET_CENTERSYSTEMFREQUENCY_OFFSET UNITYSDK_OFFSET(0x7F34A40)
#define PROTO_ANNOUNCEDATA_SET_CENTERSYSTEMTEXT_OFFSET UNITYSDK_OFFSET(0x7F355B0)
#define PROTO_ANNOUNCEDATA_SET_COUNTDOWNFREQUENCY_OFFSET UNITYSDK_OFFSET(0x7F345D0)
#define PROTO_ANNOUNCEDATA_SET_COUNTDOWNTEXT_OFFSET UNITYSDK_OFFSET(0x7F34380)
#define PROTO_ANNOUNCEDATA_SET_DUNGEONCONFIRMTEXT_OFFSET UNITYSDK_OFFSET(0x7F34580)
#define PROTO_ANNOUNCEDATA_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x7F35BF0)
#define PROTO_ANNOUNCEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7F35740)
#define PROTO_ANNOUNCEDATA_SET_ISCENTERSYSTEMLAST5EVERYMINUTES_OFFSET UNITYSDK_OFFSET(0x7F35910)
#define PROTO_ANNOUNCEDATA_SET_MODIFYTIME_OFFSET UNITYSDK_OFFSET(0x7F343D0)
#define PROTO_ANNOUNCEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F343E0)
#define PROTO_ANNOUNCEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F34540)
#define PROTO_ANNOUNCEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F345E0)
#define PROTO_ANNOUNCEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F35850)
#define PROTO_ANNOUNCEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F34350)

namespace Proto
{
	inline static constexpr unsigned int AnnounceData_TypeDefinitionIndex = 39808;

	class AnnounceData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AnnounceData_TypeDefinitionIndex)->GetStaticField(0x1B7C0, 2);
		}
		::System::String* dungeonConfirmText_; // 0x20
		::System::String* centerSystemText_; // 0x28
		::System::String* countDownText_; // 0x30
		::System::UInt32 centerSystemFrequency_; // 0x38
		::System::UInt32 countDownFrequency_; // 0x3C
		::System::Int64 beginTime_; // 0x40
		::System::UInt32 id_; // 0x48
		::System::Boolean isCenterSystemLast5EveryMinutes_; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Int64 endTime_; // 0x50
		::System::Int64 modifyTime_; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AnnounceData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceData*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AnnounceData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AnnounceData*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CountDownText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_COUNTDOWNTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ModifyTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_MODIFYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_TOSTRING_OFFSET))(this);
		}

		::System::String* get_CountDownText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_COUNTDOWNTEXT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DungeonConfirmText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_DUNGEONCONFIRMTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CountDownFrequency(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_COUNTDOWNFREQUENCY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCenterSystemLast5EveryMinutes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_ISCENTERSYSTEMLAST5EVERYMINUTES_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AnnounceData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceData*&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_BeginTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_BEGINTIME_OFFSET))(this);
		}

		::System::Void set_CenterSystemFrequency(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_CENTERSYSTEMFREQUENCY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::AnnounceData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceData*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_EndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_ENDTIME_OFFSET))(this);
		}

		::System::Int64 get_ModifyTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_MODIFYTIME_OFFSET))(this);
		}

		static ::Proto::AnnounceData* CreateInstance()
		{
			return ((::Proto::AnnounceData*(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BeginTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_BEGINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AnnounceData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnnounceData*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AnnounceData* Clone()
		{
			return ((::Proto::AnnounceData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_CenterSystemFrequency()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_CENTERSYSTEMFREQUENCY_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_IsCenterSystemLast5EveryMinutes(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_ISCENTERSYSTEMLAST5EVERYMINUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AnnounceData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AnnounceData*&))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_CenterSystemText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_CENTERSYSTEMTEXT_OFFSET))(this);
		}

		::System::Void set_CenterSystemText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_SET_CENTERSYSTEMTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CountDownFrequency()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_COUNTDOWNFREQUENCY_OFFSET))(this);
		}

		::System::String* get_DungeonConfirmText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA_GET_DUNGEONCONFIRMTEXT_OFFSET))(this);
		}
	};
}
