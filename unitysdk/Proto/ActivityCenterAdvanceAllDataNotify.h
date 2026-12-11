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
namespace Proto { class ActivityAdvanceInfo; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EAA880)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EAB350)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EAB0C0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EAA610)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EAACF0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EAA980)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EAB450)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EAB230)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_GET_LIST_OFFSET UNITYSDK_OFFSET(0x7EAB3C0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EAA810)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EAAF90)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EAA5A0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EAA6A0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EAAE50)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EAA890)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EAB3D0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EAB1F0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EAA950)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EAA850)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EAAEA0)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EAA710)
#define PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EAA4F0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterAdvanceAllDataNotify_TypeDefinitionIndex = 27613;

	class ActivityCenterAdvanceAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterAdvanceAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C460, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActivityAdvanceInfo*>** StaticGet__repeated_list_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActivityAdvanceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterAdvanceAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C468, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityAdvanceInfo*>* list_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityCenterAdvanceAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ActivityCenterAdvanceAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActivityCenterAdvanceAllDataNotify* Clone()
		{
			return ((::Proto::ActivityCenterAdvanceAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityCenterAdvanceAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ActivityCenterAdvanceAllDataNotify* CreateInstance()
		{
			return ((::Proto::ActivityCenterAdvanceAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterAdvanceAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterAdvanceAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterAdvanceAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityAdvanceInfo*>* get_List()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityAdvanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_GET_LIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ActivityCenterAdvanceAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterAdvanceAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
