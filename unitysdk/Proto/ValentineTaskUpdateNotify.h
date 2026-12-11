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
namespace Proto { class ValentineTaskData; }
namespace System { class String; }

#define PROTO_VALENTINETASKUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FC1480)
#define PROTO_VALENTINETASKUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FC21C0)
#define PROTO_VALENTINETASKUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FC1680)
#define PROTO_VALENTINETASKUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6FC1AC0)
#define PROTO_VALENTINETASKUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC17E0)
#define PROTO_VALENTINETASKUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FC1490)
#define PROTO_VALENTINETASKUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC1FC0)
#define PROTO_VALENTINETASKUPDATENOTIFY_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6FC1E80)
#define PROTO_VALENTINETASKUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FC20A0)
#define PROTO_VALENTINETASKUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FC1F80)
#define PROTO_VALENTINETASKUPDATENOTIFY_GET_TASKLIST_OFFSET UNITYSDK_OFFSET(0x6FC2340)
#define PROTO_VALENTINETASKUPDATENOTIFY_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6FC2690)
#define PROTO_VALENTINETASKUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FC1FD0)
#define PROTO_VALENTINETASKUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FC1D10)
#define PROTO_VALENTINETASKUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FC1B50)
#define PROTO_VALENTINETASKUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC1970)
#define PROTO_VALENTINETASKUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FC1E90)
#define PROTO_VALENTINETASKUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FC2350)
#define PROTO_VALENTINETASKUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FC2060)
#define PROTO_VALENTINETASKUPDATENOTIFY_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6FC26A0)
#define PROTO_VALENTINETASKUPDATENOTIFY_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6FC1E70)
#define PROTO_VALENTINETASKUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FC1E40)
#define PROTO_VALENTINETASKUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FC1A90)
#define PROTO_VALENTINETASKUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FC2560)
#define PROTO_VALENTINETASKUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FC19C0)
#define PROTO_VALENTINETASKUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6FC1BC0)

namespace Proto
{
	inline static constexpr unsigned int ValentineTaskUpdateNotify_TypeDefinitionIndex = 35206;

	class ValentineTaskUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ValentineTaskUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1B968, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ValentineTaskData*>** StaticGet__repeated_taskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ValentineTaskData*>**)Il2CppClass::FromTypeDefinitionIndex(ValentineTaskUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1B970, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ValentineTaskData*>* taskList_; // 0x20
		::System::UInt32 trackerId_; // 0x28
		::System::UInt32 activityId_; // 0x2C

		::System::Void _ctor(::Proto::ValentineTaskUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ValentineTaskUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ValentineTaskUpdateNotify* CreateInstance()
		{
			return ((::Proto::ValentineTaskUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ValentineTaskUpdateNotify* Clone()
		{
			return ((::Proto::ValentineTaskUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ValentineTaskUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ValentineTaskUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ValentineTaskUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ValentineTaskUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ValentineTaskUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ValentineTaskUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ValentineTaskUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ValentineTaskData*>* get_TaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ValentineTaskData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_GET_TASKLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_GET_TRACKERID_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VALENTINETASKUPDATENOTIFY_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
