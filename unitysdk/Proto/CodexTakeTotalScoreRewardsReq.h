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

#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74BCF00)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74BC880)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74BC910)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74BCF50)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BC760)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74BC9A0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74BD140)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BCAA0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x74BD120)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74BC6F0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74BCCD0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BC900)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74BCFE0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BC810)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BCA40)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74BCBC0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BCF10)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x74BD130)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74BC730)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74BCED0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74BCE00)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74BD0E0)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74BC860)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTotalScoreRewardsReq_TypeDefinitionIndex = 37730;

	class CodexTakeTotalScoreRewardsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTotalScoreRewardsReq_TypeDefinitionIndex)->GetStaticField(0x1B580, 2);
		}
		::System::UInt32 levelId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexTakeTotalScoreRewardsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CodexTakeTotalScoreRewardsReq* CreateInstance()
		{
			return ((::Proto::CodexTakeTotalScoreRewardsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CodexTakeTotalScoreRewardsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeTotalScoreRewardsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeTotalScoreRewardsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeTotalScoreRewardsReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CodexTakeTotalScoreRewardsReq* Clone()
		{
			return ((::Proto::CodexTakeTotalScoreRewardsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_LevelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_SET_LEVELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CodexTakeTotalScoreRewardsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CodexTakeTotalScoreRewardsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
