#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RiddleAnswerResult.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_RIDDLEANSWERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C81880)
#define PROTO_RIDDLEANSWERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C81460)
#define PROTO_RIDDLEANSWERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C812E0)
#define PROTO_RIDDLEANSWERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C80A90)
#define PROTO_RIDDLEANSWERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C81230)
#define PROTO_RIDDLEANSWERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C80C90)
#define PROTO_RIDDLEANSWERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C80750)
#define PROTO_RIDDLEANSWERRSP_GET_ACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x6C81910)
#define PROTO_RIDDLEANSWERRSP_GET_ADDACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x6C81800)
#define PROTO_RIDDLEANSWERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C80760)
#define PROTO_RIDDLEANSWERRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6C81870)
#define PROTO_RIDDLEANSWERRSP_GET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x6C81860)
#define PROTO_RIDDLEANSWERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C818D0)
#define PROTO_RIDDLEANSWERRSP_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x6C80C80)
#define PROTO_RIDDLEANSWERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C81820)
#define PROTO_RIDDLEANSWERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C81920)
#define PROTO_RIDDLEANSWERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C80880)
#define PROTO_RIDDLEANSWERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C80B40)
#define PROTO_RIDDLEANSWERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C80680)
#define PROTO_RIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C809B0)
#define PROTO_RIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C80D90)
#define PROTO_RIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C81890)
#define PROTO_RIDDLEANSWERRSP_SET_ACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x6C81810)
#define PROTO_RIDDLEANSWERRSP_SET_ADDACTIVEVALUE_OFFSET UNITYSDK_OFFSET(0x6C80C70)
#define PROTO_RIDDLEANSWERRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6C81450)
#define PROTO_RIDDLEANSWERRSP_SET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x6C81850)
#define PROTO_RIDDLEANSWERRSP_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x6C81840)
#define PROTO_RIDDLEANSWERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C81830)
#define PROTO_RIDDLEANSWERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C80D60)
#define PROTO_RIDDLEANSWERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C81970)
#define PROTO_RIDDLEANSWERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C81380)
#define PROTO_RIDDLEANSWERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C80730)
#define PROTO_RIDDLEANSWERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C806D0)

namespace Proto
{
	inline static constexpr unsigned int RiddleAnswerRsp_TypeDefinitionIndex = 34035;

	class RiddleAnswerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddleAnswerRsp_TypeDefinitionIndex)->GetStaticField(0x17150, 2);
		}
		::System::UInt32 lanternIndex_; // 0x20
		::System::UInt32 addActiveValue_; // 0x24
		::System::Int32 retcode_; // 0x28
		::System::UInt32 activeValue_; // 0x2C
		::Proto::RiddleAnswerResult result_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x38

		::System::Void _ctor(::Proto::RiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddleAnswerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddleAnswerRsp*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::RiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RiddleAnswerRsp* Clone()
		{
			return ((::Proto::RiddleAnswerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_AddActiveValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_SET_ADDACTIVEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RiddleAnswerResult get_Result()
		{
			return ((::Proto::RiddleAnswerResult(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_RESULT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RiddleAnswerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleAnswerRsp*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::RiddleAnswerRsp* CreateInstance()
		{
			return ((::Proto::RiddleAnswerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_AddActiveValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_ADDACTIVEVALUE_OFFSET))(this);
		}

		::System::Void set_ActiveValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_SET_ACTIVEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Result(::Proto::RiddleAnswerResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleAnswerResult))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LanternIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_SET_LANTERNINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LanternIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_LANTERNINDEX_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ActiveValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_GET_ACTIVEVALUE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::RiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLEANSWERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
