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
namespace Proto { class TrackingInfo; }
namespace System { class String; }

#define PROTO_ALLTRACKINGINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7264970)
#define PROTO_ALLTRACKINGINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7263F50)
#define PROTO_ALLTRACKINGINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7263780)
#define PROTO_ALLTRACKINGINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72646C0)
#define PROTO_ALLTRACKINGINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72638C0)
#define PROTO_ALLTRACKINGINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7264060)
#define PROTO_ALLTRACKINGINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7263C20)
#define PROTO_ALLTRACKINGINFONOTIFY_GET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x7264490)
#define PROTO_ALLTRACKINGINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7264820)
#define PROTO_ALLTRACKINGINFONOTIFY_GET_ISSHOWPINTASK_OFFSET UNITYSDK_OFFSET(0x72649B0)
#define PROTO_ALLTRACKINGINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7264690)
#define PROTO_ALLTRACKINGINFONOTIFY_GET_TRACKINGINFOLIST_OFFSET UNITYSDK_OFFSET(0x72649A0)
#define PROTO_ALLTRACKINGINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72647A0)
#define PROTO_ALLTRACKINGINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7263AF0)
#define PROTO_ALLTRACKINGINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7264730)
#define PROTO_ALLTRACKINGINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72639F0)
#define PROTO_ALLTRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72645C0)
#define PROTO_ALLTRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7263C30)
#define PROTO_ALLTRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72649C0)
#define PROTO_ALLTRACKINGINFONOTIFY_SET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x7264990)
#define PROTO_ALLTRACKINGINFONOTIFY_SET_ISSHOWPINTASK_OFFSET UNITYSDK_OFFSET(0x7264980)
#define PROTO_ALLTRACKINGINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7264590)
#define PROTO_ALLTRACKINGINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7264940)
#define PROTO_ALLTRACKINGINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72644A0)
#define PROTO_ALLTRACKINGINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7263A40)
#define PROTO_ALLTRACKINGINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7263E30)

namespace Proto
{
	inline static constexpr unsigned int AllTrackingInfoNotify_TypeDefinitionIndex = 36749;

	class AllTrackingInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::TrackingInfo*>** StaticGet__repeated_trackingInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TrackingInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AllTrackingInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1D228, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllTrackingInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1D230, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TrackingInfo*>* trackingInfoList_; // 0x20
		::System::Int32 curTrackType_; // 0x28
		::System::Boolean isShowPinTask_; // 0x2C

		::System::Void _ctor(::Proto::AllTrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::AllTrackingInfoNotify* CreateInstance()
		{
			return ((::Proto::AllTrackingInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AllTrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllTrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllTrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_CurTrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_GET_CURTRACKTYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::AllTrackingInfoNotify* Clone()
		{
			return ((::Proto::AllTrackingInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllTrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllTrackingInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackingInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsShowPinTask(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_SET_ISSHOWPINTASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurTrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_SET_CURTRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TrackingInfo*>* get_TrackingInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TrackingInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_GET_TRACKINGINFOLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllTrackingInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllTrackingInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsShowPinTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_GET_ISSHOWPINTASK_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
