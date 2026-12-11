#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BazzarDailyTask; }
namespace System { class String; }

#define PROTO_BAZZARDAILYTASKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC4E80)
#define PROTO_BAZZARDAILYTASKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CC56D0)
#define PROTO_BAZZARDAILYTASKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CC5250)
#define PROTO_BAZZARDAILYTASKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6CC54B0)
#define PROTO_BAZZARDAILYTASKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CC4B20)
#define PROTO_BAZZARDAILYTASKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CC4F40)
#define PROTO_BAZZARDAILYTASKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CC5810)
#define PROTO_BAZZARDAILYTASKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CC4D60)
#define PROTO_BAZZARDAILYTASKNOTIFY_GET_ISDAILYREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6CC5750)
#define PROTO_BAZZARDAILYTASKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CC5820)
#define PROTO_BAZZARDAILYTASKNOTIFY_GET_TASKLIST_OFFSET UNITYSDK_OFFSET(0x6CC4D50)
#define PROTO_BAZZARDAILYTASKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CC5970)
#define PROTO_BAZZARDAILYTASKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CC4E90)
#define PROTO_BAZZARDAILYTASKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CC5520)
#define PROTO_BAZZARDAILYTASKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CC4C50)
#define PROTO_BAZZARDAILYTASKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CC5760)
#define PROTO_BAZZARDAILYTASKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CC5850)
#define PROTO_BAZZARDAILYTASKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CC56A0)
#define PROTO_BAZZARDAILYTASKNOTIFY_SET_ISDAILYREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6CC5960)
#define PROTO_BAZZARDAILYTASKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CC4F10)
#define PROTO_BAZZARDAILYTASKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CC5390)
#define PROTO_BAZZARDAILYTASKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CC53C0)
#define PROTO_BAZZARDAILYTASKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CC5590)
#define PROTO_BAZZARDAILYTASKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6CC4CA0)

namespace Proto
{
	inline static constexpr unsigned int BazzarDailyTaskNotify_TypeDefinitionIndex = 34215;

	class BazzarDailyTaskNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyTaskNotify_TypeDefinitionIndex)->GetStaticField(0x1A608, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BazzarDailyTask*>** StaticGet__repeated_taskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BazzarDailyTask*>**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyTaskNotify_TypeDefinitionIndex)->GetStaticField(0x1A610, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarDailyTask*>* taskList_; // 0x20
		::System::Boolean isDailyRewardTaken_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BazzarDailyTaskNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BazzarDailyTaskNotify* CreateInstance()
		{
			return ((::Proto::BazzarDailyTaskNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarDailyTaskNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarDailyTaskNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarDailyTask*>* get_TaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BazzarDailyTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_GET_TASKLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BazzarDailyTaskNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarDailyTaskNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::BazzarDailyTaskNotify* Clone()
		{
			return ((::Proto::BazzarDailyTaskNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsDailyRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_GET_ISDAILYREWARDTAKEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BazzarDailyTaskNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarDailyTaskNotify*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BazzarDailyTaskNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarDailyTaskNotify*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsDailyRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_SET_ISDAILYREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASKNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
