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

#define PROTO_TIMEDAIRYDONETASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E0EE20)
#define PROTO_TIMEDAIRYDONETASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E0E5C0)
#define PROTO_TIMEDAIRYDONETASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E0ED70)
#define PROTO_TIMEDAIRYDONETASK_CLONE_OFFSET UNITYSDK_OFFSET(0x7E0E880)
#define PROTO_TIMEDAIRYDONETASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E0E480)
#define PROTO_TIMEDAIRYDONETASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E0ECC0)
#define PROTO_TIMEDAIRYDONETASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E0EE40)
#define PROTO_TIMEDAIRYDONETASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E0E6C0)
#define PROTO_TIMEDAIRYDONETASK_GET_DONETIME_OFFSET UNITYSDK_OFFSET(0x7E0EE30)
#define PROTO_TIMEDAIRYDONETASK_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E0EFF0)
#define PROTO_TIMEDAIRYDONETASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E0E840)
#define PROTO_TIMEDAIRYDONETASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E0EA20)
#define PROTO_TIMEDAIRYDONETASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E0E5A0)
#define PROTO_TIMEDAIRYDONETASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E0E910)
#define PROTO_TIMEDAIRYDONETASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E0E530)
#define PROTO_TIMEDAIRYDONETASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E0EE50)
#define PROTO_TIMEDAIRYDONETASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E0EB50)
#define PROTO_TIMEDAIRYDONETASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E0E680)
#define PROTO_TIMEDAIRYDONETASK_SET_DONETIME_OFFSET UNITYSDK_OFFSET(0x7E0E830)
#define PROTO_TIMEDAIRYDONETASK_SET_ID_OFFSET UNITYSDK_OFFSET(0x7E0EE10)
#define PROTO_TIMEDAIRYDONETASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E0E650)
#define PROTO_TIMEDAIRYDONETASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E0EFC0)
#define PROTO_TIMEDAIRYDONETASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E0EEF0)
#define PROTO_TIMEDAIRYDONETASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E0E580)
#define PROTO_TIMEDAIRYDONETASK__CTOR_OFFSET UNITYSDK_OFFSET(0x7E0E7E0)

namespace Proto
{
	inline static constexpr unsigned int TimeDairyDoneTask_TypeDefinitionIndex = 39403;

	class TimeDairyDoneTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDairyDoneTask_TypeDefinitionIndex)->GetStaticField(0x1A508, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 doneTime_; // 0x28

		::System::Void _ctor(::Proto::TimeDairyDoneTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDairyDoneTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK__CCTOR_OFFSET))();
		}

		static ::Proto::TimeDairyDoneTask* CreateInstance()
		{
			return ((::Proto::TimeDairyDoneTask*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TimeDairyDoneTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDairyDoneTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_DoneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_SET_DONETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDairyDoneTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDairyDoneTask*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_GET_PARSER_OFFSET))();
		}

		::Proto::TimeDairyDoneTask* Clone()
		{
			return ((::Proto::TimeDairyDoneTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDairyDoneTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDairyDoneTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_DoneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_GET_DONETIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TimeDairyDoneTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDairyDoneTask*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TimeDairyDoneTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDairyDoneTask*))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDAIRYDONETASK_GET_ID_OFFSET))(this);
		}
	};
}
