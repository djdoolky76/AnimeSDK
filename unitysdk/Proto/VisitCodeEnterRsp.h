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

#define PROTO_VISITCODEENTERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x652C340)
#define PROTO_VISITCODEENTERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x652B890)
#define PROTO_VISITCODEENTERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x652C350)
#define PROTO_VISITCODEENTERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x652C010)
#define PROTO_VISITCODEENTERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x652BA80)
#define PROTO_VISITCODEENTERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x652C450)
#define PROTO_VISITCODEENTERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x652BA30)
#define PROTO_VISITCODEENTERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x652B720)
#define PROTO_VISITCODEENTERRSP_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x652B840)
#define PROTO_VISITCODEENTERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x652B850)
#define PROTO_VISITCODEENTERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x652C420)
#define PROTO_VISITCODEENTERRSP_GET_TODAYWRONGINPUTCOUNT_OFFSET UNITYSDK_OFFSET(0x652C000)
#define PROTO_VISITCODEENTERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x652C210)
#define PROTO_VISITCODEENTERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x652BED0)
#define PROTO_VISITCODEENTERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x652C0A0)
#define PROTO_VISITCODEENTERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x652BB30)
#define PROTO_VISITCODEENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x652BBA0)
#define PROTO_VISITCODEENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x652BC40)
#define PROTO_VISITCODEENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x652BA40)
#define PROTO_VISITCODEENTERRSP_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x652C440)
#define PROTO_VISITCODEENTERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x652B710)
#define PROTO_VISITCODEENTERRSP_SET_TODAYWRONGINPUTCOUNT_OFFSET UNITYSDK_OFFSET(0x652C430)
#define PROTO_VISITCODEENTERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x652C3F0)
#define PROTO_VISITCODEENTERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x652C310)
#define PROTO_VISITCODEENTERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x652C240)
#define PROTO_VISITCODEENTERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x652C1C0)
#define PROTO_VISITCODEENTERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x652BB80)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeEnterRsp_TypeDefinitionIndex = 30112;

	class VisitCodeEnterRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeEnterRsp_TypeDefinitionIndex)->GetStaticField(0x151B0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 todayWrongInputCount_; // 0x24
		::System::UInt32 ownerUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::VisitCodeEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_GET_OWNERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::VisitCodeEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::VisitCodeEnterRsp* CreateInstance()
		{
			return ((::Proto::VisitCodeEnterRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TodayWrongInputCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_GET_TODAYWRONGINPUTCOUNT_OFFSET))(this);
		}

		::Proto::VisitCodeEnterRsp* Clone()
		{
			return ((::Proto::VisitCodeEnterRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::VisitCodeEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeEnterRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_TodayWrongInputCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_SET_TODAYWRONGINPUTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::VisitCodeEnterRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
