#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RechargeReq_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RechargeCardProduct; }
namespace Proto { class RechargeCoinProduct; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_RECHARGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x675CAE0)
#define PROTO_RECHARGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x675DBB0)
#define PROTO_RECHARGEREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x675D3F0)
#define PROTO_RECHARGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x675CEF0)
#define PROTO_RECHARGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x675D890)
#define PROTO_RECHARGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x675DCB0)
#define PROTO_RECHARGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x675D250)
#define PROTO_RECHARGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x675D530)
#define PROTO_RECHARGEREQ_GET_CARDPRODUCT_OFFSET UNITYSDK_OFFSET(0x675CA50)
#define PROTO_RECHARGEREQ_GET_COINPRODUCT_OFFSET UNITYSDK_OFFSET(0x675C9F0)
#define PROTO_RECHARGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675D0D0)
#define PROTO_RECHARGEREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x675DE20)
#define PROTO_RECHARGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x675DDE0)
#define PROTO_RECHARGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x675D400)
#define PROTO_RECHARGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x675CAF0)
#define PROTO_RECHARGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x675D1E0)
#define PROTO_RECHARGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x675DD60)
#define PROTO_RECHARGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x675D540)
#define PROTO_RECHARGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x675C8D0)
#define PROTO_RECHARGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675D850)
#define PROTO_RECHARGEREQ_SET_CARDPRODUCT_OFFSET UNITYSDK_OFFSET(0x675CED0)
#define PROTO_RECHARGEREQ_SET_COINPRODUCT_OFFSET UNITYSDK_OFFSET(0x675C8B0)
#define PROTO_RECHARGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x675DDB0)
#define PROTO_RECHARGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x675CAB0)
#define PROTO_RECHARGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x675DAE0)
#define PROTO_RECHARGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x675D920)
#define PROTO_RECHARGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x675D830)

namespace Proto
{
	inline static constexpr unsigned int RechargeReq_TypeDefinitionIndex = 31444;

	class RechargeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RechargeReq_TypeDefinitionIndex)->GetStaticField(0x16E70, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::RechargeReq_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RechargeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CoinProduct(::Proto::RechargeCoinProduct* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCoinProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_SET_COINPRODUCT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::RechargeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::RechargeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeReq*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::RechargeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RechargeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RechargeReq*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RechargeReq* Clone()
		{
			return ((::Proto::RechargeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_CardProduct(::Proto::RechargeCardProduct* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCardProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_SET_CARDPRODUCT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::RechargeReq* CreateInstance()
		{
			return ((::Proto::RechargeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::RechargeCardProduct* get_CardProduct()
		{
			return ((::Proto::RechargeCardProduct*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_GET_CARDPRODUCT_OFFSET))(this);
		}

		::Proto::RechargeCoinProduct* get_CoinProduct()
		{
			return ((::Proto::RechargeCoinProduct*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_GET_COINPRODUCT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::RechargeReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::RechargeReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_GET_DETAILCASE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RechargeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RechargeReq*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
