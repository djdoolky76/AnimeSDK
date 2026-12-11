#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivityAction_ContentOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ACTIVITYACTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x651C690)
#define PROTO_ACTIVITYACTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x651C9D0)
#define PROTO_ACTIVITYACTION_CLEARCONTENT_OFFSET UNITYSDK_OFFSET(0x651D2A0)
#define PROTO_ACTIVITYACTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x651C600)
#define PROTO_ACTIVITYACTION_CLONE_OFFSET UNITYSDK_OFFSET(0x651D2B0)
#define PROTO_ACTIVITYACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x651CFC0)
#define PROTO_ACTIVITYACTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x651C920)
#define PROTO_ACTIVITYACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x651CB80)
#define PROTO_ACTIVITYACTION_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x651C5F0)
#define PROTO_ACTIVITYACTION_GET_APPRAISALKEYWORD_OFFSET UNITYSDK_OFFSET(0x651CAB0)
#define PROTO_ACTIVITYACTION_GET_CONTENTCASE_OFFSET UNITYSDK_OFFSET(0x651C800)
#define PROTO_ACTIVITYACTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x651C6E0)
#define PROTO_ACTIVITYACTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x651CAF0)
#define PROTO_ACTIVITYACTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x651D140)
#define PROTO_ACTIVITYACTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x651CBA0)
#define PROTO_ACTIVITYACTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x651C810)
#define PROTO_ACTIVITYACTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x651CCD0)
#define PROTO_ACTIVITYACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x651CEA0)
#define PROTO_ACTIVITYACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x651CD20)
#define PROTO_ACTIVITYACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x651C6A0)
#define PROTO_ACTIVITYACTION_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x651CB90)
#define PROTO_ACTIVITYACTION_SET_APPRAISALKEYWORD_OFFSET UNITYSDK_OFFSET(0x651CF70)
#define PROTO_ACTIVITYACTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x651CB50)
#define PROTO_ACTIVITYACTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x651D1C0)
#define PROTO_ACTIVITYACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x651D070)
#define PROTO_ACTIVITYACTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x651D1F0)
#define PROTO_ACTIVITYACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x651CB30)

namespace Proto
{
	inline static constexpr unsigned int ActivityAction_TypeDefinitionIndex = 30076;

	class ActivityAction : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityAction_TypeDefinitionIndex)->GetStaticField(0x14DC8, 2);
		}
		::System::Object* content_; // 0x20
		::System::UInt32 activityId_; // 0x28
		::Proto::ActivityAction_ContentOneofCase contentCase_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityAction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAction*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ActivityAction_ContentOneofCase get_ContentCase()
		{
			return ((::Proto::ActivityAction_ContentOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_GET_CONTENTCASE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityAction*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAction*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityAction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityAction*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityAction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAction*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityAction*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityAction*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_AppraisalKeyword()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_GET_APPRAISALKEYWORD_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ActivityAction* CreateInstance()
		{
			return ((::Proto::ActivityAction*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ActivityAction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAction*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_CLEARCONTENT_OFFSET))(this);
		}

		::System::Void set_AppraisalKeyword(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_SET_APPRAISALKEYWORD_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityAction* Clone()
		{
			return ((::Proto::ActivityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYACTION_CLONE_OFFSET))(this);
		}
	};
}
