#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_FINISHBEGINPLAYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64215E0)
#define PROTO_FINISHBEGINPLAYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6421B50)
#define PROTO_FINISHBEGINPLAYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6421480)
#define PROTO_FINISHBEGINPLAYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6420DC0)
#define PROTO_FINISHBEGINPLAYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6421830)
#define PROTO_FINISHBEGINPLAYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6421310)
#define PROTO_FINISHBEGINPLAYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6421700)
#define PROTO_FINISHBEGINPLAYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6421710)
#define PROTO_FINISHBEGINPLAYREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6421590)
#define PROTO_FINISHBEGINPLAYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64215A0)
#define PROTO_FINISHBEGINPLAYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64211E0)
#define PROTO_FINISHBEGINPLAYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64210E0)
#define PROTO_FINISHBEGINPLAYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6420EA0)
#define PROTO_FINISHBEGINPLAYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64218C0)
#define PROTO_FINISHBEGINPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6421920)
#define PROTO_FINISHBEGINPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6421630)
#define PROTO_FINISHBEGINPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6421B10)
#define PROTO_FINISHBEGINPLAYREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x64215F0)
#define PROTO_FINISHBEGINPLAYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6421600)
#define PROTO_FINISHBEGINPLAYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6421AE0)
#define PROTO_FINISHBEGINPLAYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6421A40)
#define PROTO_FINISHBEGINPLAYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6421050)
#define PROTO_FINISHBEGINPLAYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6421900)

namespace Proto
{
	inline static constexpr unsigned int FinishBeginPlayReq_TypeDefinitionIndex = 29586;

	class FinishBeginPlayReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishBeginPlayReq_TypeDefinitionIndex)->GetStaticField(0x134F0, 2);
		}
		::Proto::SceneIndex* index_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FinishBeginPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishBeginPlayReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FinishBeginPlayReq* Clone()
		{
			return ((::Proto::FinishBeginPlayReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FinishBeginPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishBeginPlayReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FinishBeginPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishBeginPlayReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_GET_INDEX_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FinishBeginPlayReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishBeginPlayReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FinishBeginPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishBeginPlayReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FinishBeginPlayReq* CreateInstance()
		{
			return ((::Proto::FinishBeginPlayReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishBeginPlayReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishBeginPlayReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
