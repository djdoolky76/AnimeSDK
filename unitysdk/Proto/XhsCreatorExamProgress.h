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

#define PROTO_XHSCREATOREXAMPROGRESS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69CEA40)
#define PROTO_XHSCREATOREXAMPROGRESS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69CF4E0)
#define PROTO_XHSCREATOREXAMPROGRESS_CLEAR_OFFSET UNITYSDK_OFFSET(0x69CEF70)
#define PROTO_XHSCREATOREXAMPROGRESS_CLONE_OFFSET UNITYSDK_OFFSET(0x69CEA50)
#define PROTO_XHSCREATOREXAMPROGRESS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CF120)
#define PROTO_XHSCREATOREXAMPROGRESS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69CF1D0)
#define PROTO_XHSCREATOREXAMPROGRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x69CE9F0)
#define PROTO_XHSCREATOREXAMPROGRESS_GET_CURVALUE_OFFSET UNITYSDK_OFFSET(0x69CF5E0)
#define PROTO_XHSCREATOREXAMPROGRESS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CECE0)
#define PROTO_XHSCREATOREXAMPROGRESS_GET_EXAMTYPE_OFFSET UNITYSDK_OFFSET(0x69CEA00)
#define PROTO_XHSCREATOREXAMPROGRESS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69CEC60)
#define PROTO_XHSCREATOREXAMPROGRESS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69CEF30)
#define PROTO_XHSCREATOREXAMPROGRESS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CEE00)
#define PROTO_XHSCREATOREXAMPROGRESS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69CEAE0)
#define PROTO_XHSCREATOREXAMPROGRESS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CF000)
#define PROTO_XHSCREATOREXAMPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CF460)
#define PROTO_XHSCREATOREXAMPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69CF280)
#define PROTO_XHSCREATOREXAMPROGRESS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CECA0)
#define PROTO_XHSCREATOREXAMPROGRESS_SET_CURVALUE_OFFSET UNITYSDK_OFFSET(0x69CEC50)
#define PROTO_XHSCREATOREXAMPROGRESS_SET_EXAMTYPE_OFFSET UNITYSDK_OFFSET(0x69CEC40)
#define PROTO_XHSCREATOREXAMPROGRESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69CF430)
#define PROTO_XHSCREATOREXAMPROGRESS_WRITETO_OFFSET UNITYSDK_OFFSET(0x69CEA10)
#define PROTO_XHSCREATOREXAMPROGRESS__CCTOR_OFFSET UNITYSDK_OFFSET(0x69CF050)
#define PROTO_XHSCREATOREXAMPROGRESS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69CEBF0)
#define PROTO_XHSCREATOREXAMPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x69CEF50)

namespace Proto
{
	inline static constexpr unsigned int XhsCreatorExamProgress_TypeDefinitionIndex = 32662;

	class XhsCreatorExamProgress : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsCreatorExamProgress_TypeDefinitionIndex)->GetStaticField(0x18A98, 2);
		}
		::System::UInt32 curValue_; // 0x20
		::System::UInt32 examType_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::XhsCreatorExamProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorExamProgress*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::XhsCreatorExamProgress* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsCreatorExamProgress*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ExamType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_GET_EXAMTYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::XhsCreatorExamProgress* Clone()
		{
			return ((::Proto::XhsCreatorExamProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_CLONE_OFFSET))(this);
		}

		::System::Void set_ExamType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_SET_EXAMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_SET_CURVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::XhsCreatorExamProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorExamProgress*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::XhsCreatorExamProgress*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsCreatorExamProgress*&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::XhsCreatorExamProgress* CreateInstance()
		{
			return ((::Proto::XhsCreatorExamProgress*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::XhsCreatorExamProgress* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorExamProgress*))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::XhsCreatorExamProgress*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsCreatorExamProgress*&))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_CurValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATOREXAMPROGRESS_GET_CURVALUE_OFFSET))(this);
		}
	};
}
