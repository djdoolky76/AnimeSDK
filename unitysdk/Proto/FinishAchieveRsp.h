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

#define PROTO_FINISHACHIEVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x656DE50)
#define PROTO_FINISHACHIEVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x656DA50)
#define PROTO_FINISHACHIEVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x656D700)
#define PROTO_FINISHACHIEVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x656E060)
#define PROTO_FINISHACHIEVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x656D790)
#define PROTO_FINISHACHIEVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x656DBE0)
#define PROTO_FINISHACHIEVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x656DE60)
#define PROTO_FINISHACHIEVERSP_GET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x656DBD0)
#define PROTO_FINISHACHIEVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x656DCD0)
#define PROTO_FINISHACHIEVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x656E020)
#define PROTO_FINISHACHIEVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x656DB60)
#define PROTO_FINISHACHIEVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x656DEF0)
#define PROTO_FINISHACHIEVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x656D6E0)
#define PROTO_FINISHACHIEVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x656E0F0)
#define PROTO_FINISHACHIEVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x656D840)
#define PROTO_FINISHACHIEVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x656DE70)
#define PROTO_FINISHACHIEVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x656D890)
#define PROTO_FINISHACHIEVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x656DC90)
#define PROTO_FINISHACHIEVERSP_SET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x656D5E0)
#define PROTO_FINISHACHIEVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x656DB70)
#define PROTO_FINISHACHIEVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x656DDF0)
#define PROTO_FINISHACHIEVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x656DE20)
#define PROTO_FINISHACHIEVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x656D5F0)
#define PROTO_FINISHACHIEVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x656DB80)
#define PROTO_FINISHACHIEVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x656D6C0)

namespace Proto
{
	inline static constexpr unsigned int FinishAchieveRsp_TypeDefinitionIndex = 30271;

	class FinishAchieveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishAchieveRsp_TypeDefinitionIndex)->GetStaticField(0x14600, 2);
		}
		::System::UInt32 achieveGroupId_; // 0x20
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FinishAchieveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AchieveGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_SET_ACHIEVEGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::FinishAchieveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FinishAchieveRsp* CreateInstance()
		{
			return ((::Proto::FinishAchieveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishAchieveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishAchieveRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_AchieveGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_GET_ACHIEVEGROUPID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FinishAchieveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FinishAchieveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishAchieveRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FinishAchieveRsp* Clone()
		{
			return ((::Proto::FinishAchieveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FinishAchieveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
