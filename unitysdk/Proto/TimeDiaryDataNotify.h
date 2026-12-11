#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TimeDiaryData; }
namespace System { class String; }

#define PROTO_TIMEDIARYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7117A20)
#define PROTO_TIMEDIARYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71179B0)
#define PROTO_TIMEDIARYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7117870)
#define PROTO_TIMEDIARYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7117590)
#define PROTO_TIMEDIARYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71171C0)
#define PROTO_TIMEDIARYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71176A0)
#define PROTO_TIMEDIARYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7117D20)
#define PROTO_TIMEDIARYDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7117690)
#define PROTO_TIMEDIARYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7117A70)
#define PROTO_TIMEDIARYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7117D30)
#define PROTO_TIMEDIARYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7117C90)
#define PROTO_TIMEDIARYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7117390)
#define PROTO_TIMEDIARYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7117620)
#define PROTO_TIMEDIARYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7117270)
#define PROTO_TIMEDIARYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7117B90)
#define PROTO_TIMEDIARYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71174C0)
#define PROTO_TIMEDIARYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7117A30)
#define PROTO_TIMEDIARYDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x71179A0)
#define PROTO_TIMEDIARYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7117C60)
#define PROTO_TIMEDIARYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71179F0)
#define PROTO_TIMEDIARYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71172C0)
#define PROTO_TIMEDIARYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71171A0)
#define PROTO_TIMEDIARYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71170D0)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryDataNotify_TypeDefinitionIndex = 35955;

	class TimeDiaryDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryDataNotify_TypeDefinitionIndex)->GetStaticField(0x1CD60, 2);
		}
		::Proto::TimeDiaryData* data_; // 0x20

		::System::Void _ctor(::Proto::TimeDiaryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Proto::TimeDiaryDataNotify* CreateInstance()
		{
			return ((::Proto::TimeDiaryDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TimeDiaryDataNotify* Clone()
		{
			return ((::Proto::TimeDiaryDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDiaryDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDiaryDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::TimeDiaryData* get_Data()
		{
			return ((::Proto::TimeDiaryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TimeDiaryDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Data(::Proto::TimeDiaryData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryData*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDiaryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TimeDiaryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TimeDiaryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDiaryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDATANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
