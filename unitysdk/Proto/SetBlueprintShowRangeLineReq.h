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

#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FDF870)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FDFB00)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FDF6E0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FDFDA0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FDFA30)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FDF630)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FDF9B0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_BPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6FDF9C0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FDFC00)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_ISSHOWRANGELINE_OFFSET UNITYSDK_OFFSET(0x6FDFF90)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FDF9D0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FDFA10)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FDF880)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FDFE30)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FDF5E0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FDF560)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FDFFA0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FDFF50)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_SET_BPENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6FDFF40)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_SET_ISSHOWRANGELINE_OFFSET UNITYSDK_OFFSET(0x6FDFBF0)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FDFD20)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FDF840)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FDF770)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FDFD50)
#define PROTO_SETBLUEPRINTSHOWRANGELINEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FDFAE0)

namespace Proto
{
	inline static constexpr unsigned int SetBlueprintShowRangeLineReq_TypeDefinitionIndex = 35259;

	class SetBlueprintShowRangeLineReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetBlueprintShowRangeLineReq_TypeDefinitionIndex)->GetStaticField(0x1BF48, 2);
		}
		::System::UInt64 bpEntityGuid_; // 0x20
		::System::Boolean isShowRangeLine_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetBlueprintShowRangeLineReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SetBlueprintShowRangeLineReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetBlueprintShowRangeLineReq*&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SetBlueprintShowRangeLineReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SetBlueprintShowRangeLineReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BpEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_BPENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SetBlueprintShowRangeLineReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SetBlueprintShowRangeLineReq* CreateInstance()
		{
			return ((::Proto::SetBlueprintShowRangeLineReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsShowRangeLine(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_SET_ISSHOWRANGELINE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SetBlueprintShowRangeLineReq* Clone()
		{
			return ((::Proto::SetBlueprintShowRangeLineReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_BpEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_SET_BPENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsShowRangeLine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_GET_ISSHOWRANGELINE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetBlueprintShowRangeLineReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowRangeLineReq*&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWRANGELINEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
