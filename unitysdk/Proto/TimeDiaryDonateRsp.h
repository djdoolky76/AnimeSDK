#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TimeDiaryDonateReq; }
namespace System { class String; }

#define PROTO_TIMEDIARYDONATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x729B640)
#define PROTO_TIMEDIARYDONATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x729BC70)
#define PROTO_TIMEDIARYDONATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x729B650)
#define PROTO_TIMEDIARYDONATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x729B440)
#define PROTO_TIMEDIARYDONATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x729BEC0)
#define PROTO_TIMEDIARYDONATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x729B940)
#define PROTO_TIMEDIARYDONATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x729C0A0)
#define PROTO_TIMEDIARYDONATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x729B320)
#define PROTO_TIMEDIARYDONATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x729BB30)
#define PROTO_TIMEDIARYDONATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x729BB20)
#define PROTO_TIMEDIARYDONATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x729C080)
#define PROTO_TIMEDIARYDONATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x729BD40)
#define PROTO_TIMEDIARYDONATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x729BB70)
#define PROTO_TIMEDIARYDONATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x729B4D0)
#define PROTO_TIMEDIARYDONATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x729BE70)
#define PROTO_TIMEDIARYDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x729BFA0)
#define PROTO_TIMEDIARYDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x729B790)
#define PROTO_TIMEDIARYDONATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x729B2E0)
#define PROTO_TIMEDIARYDONATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x729B910)
#define PROTO_TIMEDIARYDONATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x729C090)
#define PROTO_TIMEDIARYDONATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x729BF70)
#define PROTO_TIMEDIARYDONATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x729B610)
#define PROTO_TIMEDIARYDONATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x729B210)
#define PROTO_TIMEDIARYDONATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x729B920)
#define PROTO_TIMEDIARYDONATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x729B540)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryDonateRsp_TypeDefinitionIndex = 36867;

	class TimeDiaryDonateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryDonateRsp_TypeDefinitionIndex)->GetStaticField(0x1D7A8, 2);
		}
		::Proto::TimeDiaryDonateReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TimeDiaryDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TimeDiaryDonateRsp* Clone()
		{
			return ((::Proto::TimeDiaryDonateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::TimeDiaryDonateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateReq*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::TimeDiaryDonateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateRsp*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TimeDiaryDonateReq* get_Req()
		{
			return ((::Proto::TimeDiaryDonateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TimeDiaryDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDiaryDonateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDiaryDonateRsp*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::TimeDiaryDonateRsp* CreateInstance()
		{
			return ((::Proto::TimeDiaryDonateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDiaryDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TimeDiaryDonateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDiaryDonateRsp*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYDONATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
