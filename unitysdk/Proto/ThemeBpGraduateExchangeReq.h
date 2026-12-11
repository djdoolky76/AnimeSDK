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

#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D44370)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D44AD0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D44940)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D44B50)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D44400)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D445B0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D448F0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D44650)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_GET_GRADUATECONFIGID_OFFSET UNITYSDK_OFFSET(0x6D448E0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D44900)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D44C80)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D44240)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D444B0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D44380)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D44770)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D447D0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D44C90)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_SET_GRADUATECONFIGID_OFFSET UNITYSDK_OFFSET(0x6D44C70)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D44AA0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D443D0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D449D0)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D44220)
#define PROTO_THEMEBPGRADUATEEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D441E0)

namespace Proto
{
	inline static constexpr unsigned int ThemeBpGraduateExchangeReq_TypeDefinitionIndex = 34469;

	class ThemeBpGraduateExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeBpGraduateExchangeReq_TypeDefinitionIndex)->GetStaticField(0x1AA30, 2);
		}
		::System::UInt32 graduateConfigId_; // 0x20

		::System::Void _ctor(::Proto::ThemeBpGraduateExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeBpGraduateExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeBpGraduateExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ThemeBpGraduateExchangeReq* CreateInstance()
		{
			return ((::Proto::ThemeBpGraduateExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ThemeBpGraduateExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GraduateConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_GET_GRADUATECONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ThemeBpGraduateExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeBpGraduateExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ThemeBpGraduateExchangeReq* Clone()
		{
			return ((::Proto::ThemeBpGraduateExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_GraduateConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_SET_GRADUATECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ThemeBpGraduateExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeBpGraduateExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPGRADUATEEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
