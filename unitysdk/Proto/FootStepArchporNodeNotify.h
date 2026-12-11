#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FootStepArchporNodeData; }
namespace System { class String; }

#define PROTO_FOOTSTEPARCHPORNODENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6542830)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6542F80)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65426F0)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6542840)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6542A10)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6542B30)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65432C0)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_GET_ARCHPORNODEDATA_OFFSET UNITYSDK_OFFSET(0x6542820)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6543060)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6542E10)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6542FC0)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6542E50)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65428D0)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6542AC0)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6543180)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6542D40)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6543280)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_SET_ARCHPORNODEDATA_OFFSET UNITYSDK_OFFSET(0x6542D30)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6542D00)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6543250)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6542620)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6542940)
#define PROTO_FOOTSTEPARCHPORNODENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6542B10)

namespace Proto
{
	inline static constexpr unsigned int FootStepArchporNodeNotify_TypeDefinitionIndex = 30157;

	class FootStepArchporNodeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FootStepArchporNodeNotify_TypeDefinitionIndex)->GetStaticField(0x14620, 2);
		}
		::Proto::FootStepArchporNodeData* archporNodeData_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FootStepArchporNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepArchporNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FootStepArchporNodeData* get_ArchporNodeData()
		{
			return ((::Proto::FootStepArchporNodeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_GET_ARCHPORNODEDATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FootStepArchporNodeNotify* Clone()
		{
			return ((::Proto::FootStepArchporNodeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::FootStepArchporNodeNotify* CreateInstance()
		{
			return ((::Proto::FootStepArchporNodeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FootStepArchporNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepArchporNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ArchporNodeData(::Proto::FootStepArchporNodeData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepArchporNodeData*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_SET_ARCHPORNODEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FootStepArchporNodeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepArchporNodeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FootStepArchporNodeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FootStepArchporNodeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FootStepArchporNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepArchporNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FootStepArchporNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FootStepArchporNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPARCHPORNODENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
