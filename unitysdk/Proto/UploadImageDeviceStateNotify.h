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

#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF33A0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FF2F80)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FF2FA0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6FF3030)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF3700)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FF37D0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF3920)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF35D0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_ISNEWDEVICE_OFFSET UNITYSDK_OFFSET(0x6FF38D0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_LASTREPORTTIME_OFFSET UNITYSDK_OFFSET(0x6FF3A30)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FF3880)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FF3240)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF3220)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FF30C0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF3460)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF33B0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF34B0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF38E0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_SET_ISNEWDEVICE_OFFSET UNITYSDK_OFFSET(0x6FF36F0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_SET_LASTREPORTTIME_OFFSET UNITYSDK_OFFSET(0x6FF38C0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FF3A00)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FF3370)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FF3930)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FF31D0)
#define PROTO_UPLOADIMAGEDEVICESTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6FF37B0)

namespace Proto
{
	inline static constexpr unsigned int UploadImageDeviceStateNotify_TypeDefinitionIndex = 35300;

	class UploadImageDeviceStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadImageDeviceStateNotify_TypeDefinitionIndex)->GetStaticField(0x1BE98, 2);
		}
		::System::Int64 lastReportTime_; // 0x20
		::System::Boolean isNewDevice_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UploadImageDeviceStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageDeviceStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::UploadImageDeviceStateNotify* Clone()
		{
			return ((::Proto::UploadImageDeviceStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UploadImageDeviceStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageDeviceStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadImageDeviceStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadImageDeviceStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsNewDevice(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_SET_ISNEWDEVICE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::UploadImageDeviceStateNotify* CreateInstance()
		{
			return ((::Proto::UploadImageDeviceStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UploadImageDeviceStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageDeviceStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_LastReportTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_SET_LASTREPORTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNewDevice()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_ISNEWDEVICE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UploadImageDeviceStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadImageDeviceStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UploadImageDeviceStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadImageDeviceStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_LastReportTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEDEVICESTATENOTIFY_GET_LASTREPORTTIME_OFFSET))(this);
		}
	};
}
