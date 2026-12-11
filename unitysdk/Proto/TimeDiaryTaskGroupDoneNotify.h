#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TimeDiaryGroup; }
namespace System { class String; }

#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62F4520)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62F44A0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62F48A0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62F4740)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F43A0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62F40D0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F4720)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x62F4730)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F4530)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62F3FD0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F49D0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F42A0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F4060)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F4010)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F4650)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62F3F00)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F4B00)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x62F44E0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62F4470)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62F44F0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F4B40)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62F47D0)
#define PROTO_TIMEDIARYTASKGROUPDONENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62F4450)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryTaskGroupDoneNotify_TypeDefinitionIndex = 28882;

	class TimeDiaryTaskGroupDoneNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryTaskGroupDoneNotify_TypeDefinitionIndex)->GetStaticField(0x129E8, 2);
		}
		::Proto::TimeDiaryGroup* data_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TimeDiaryTaskGroupDoneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTaskGroupDoneNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDiaryTaskGroupDoneNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDiaryTaskGroupDoneNotify*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TimeDiaryTaskGroupDoneNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTaskGroupDoneNotify*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::TimeDiaryTaskGroupDoneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTaskGroupDoneNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TimeDiaryTaskGroupDoneNotify* CreateInstance()
		{
			return ((::Proto::TimeDiaryTaskGroupDoneNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::TimeDiaryGroup* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryGroup*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TimeDiaryTaskGroupDoneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDiaryTaskGroupDoneNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TimeDiaryGroup* get_Data()
		{
			return ((::Proto::TimeDiaryGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_GET_DATA_OFFSET))(this);
		}

		::Proto::TimeDiaryTaskGroupDoneNotify* Clone()
		{
			return ((::Proto::TimeDiaryTaskGroupDoneNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDiaryTaskGroupDoneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryTaskGroupDoneNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYTASKGROUPDONENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
