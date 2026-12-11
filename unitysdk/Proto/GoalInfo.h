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

#define PROTO_GOALINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65EA100)
#define PROTO_GOALINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65EA530)
#define PROTO_GOALINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x65EABB0)
#define PROTO_GOALINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x65EA6A0)
#define PROTO_GOALINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65EA110)
#define PROTO_GOALINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65EAAF0)
#define PROTO_GOALINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x65EAC50)
#define PROTO_GOALINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65EA290)
#define PROTO_GOALINFO_GET_GOALID_OFFSET UNITYSDK_OFFSET(0x65EA520)
#define PROTO_GOALINFO_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0x65EA210)
#define PROTO_GOALINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65EAAA0)
#define PROTO_GOALINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0x65EA850)
#define PROTO_GOALINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65EAC60)
#define PROTO_GOALINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65EA220)
#define PROTO_GOALINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65EA730)
#define PROTO_GOALINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65EA1C0)
#define PROTO_GOALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65EA470)
#define PROTO_GOALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65EA860)
#define PROTO_GOALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65EA250)
#define PROTO_GOALINFO_SET_GOALID_OFFSET UNITYSDK_OFFSET(0x65EAD90)
#define PROTO_GOALINFO_SET_ISDONE_OFFSET UNITYSDK_OFFSET(0x65EA510)
#define PROTO_GOALINFO_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0x65EAAE0)
#define PROTO_GOALINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65EA030)
#define PROTO_GOALINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x65EA0D0)
#define PROTO_GOALINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x65EA3A0)
#define PROTO_GOALINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65EA0B0)
#define PROTO_GOALINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x65EA060)

namespace Proto
{
	inline static constexpr unsigned int GoalInfo_TypeDefinitionIndex = 30579;

	class GoalInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GoalInfo_TypeDefinitionIndex)->GetStaticField(0x12710, 2);
		}
		::System::UInt64 goalId_; // 0x20
		::System::UInt32 stageId_; // 0x28
		::System::Boolean isDone_; // 0x2C

		::System::Void _ctor(::Proto::GoalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GoalInfo*))((::PBYTE)hIl2Cpp + PROTO_GOALINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GOALINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GoalInfo* CreateInstance()
		{
			return ((::Proto::GoalInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GOALINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_GET_ISDONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GoalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GoalInfo*))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsDone(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_SET_ISDONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GoalId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_GET_GOALID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GoalInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GoalInfo*&))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::GoalInfo* Clone()
		{
			return ((::Proto::GoalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_StageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_GET_STAGEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GOALINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_StageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_SET_STAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GoalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GoalInfo*))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GoalInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GoalInfo*&))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::GoalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GoalInfo*))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GOALINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GoalId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GOALINFO_SET_GOALID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
