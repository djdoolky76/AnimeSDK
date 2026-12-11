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

#define PROTO_GACHADRAWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72228F0)
#define PROTO_GACHADRAWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7223320)
#define PROTO_GACHADRAWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7222E20)
#define PROTO_GACHADRAWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7222A60)
#define PROTO_GACHADRAWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7223220)
#define PROTO_GACHADRAWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7222C50)
#define PROTO_GACHADRAWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7223310)
#define PROTO_GACHADRAWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7222D00)
#define PROTO_GACHADRAWREQ_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0x7222910)
#define PROTO_GACHADRAWREQ_GET_ISTENPULL_OFFSET UNITYSDK_OFFSET(0x7223210)
#define PROTO_GACHADRAWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7222920)
#define PROTO_GACHADRAWREQ_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7222960)
#define PROTO_GACHADRAWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7223470)
#define PROTO_GACHADRAWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7222A30)
#define PROTO_GACHADRAWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7222AF0)
#define PROTO_GACHADRAWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72230F0)
#define PROTO_GACHADRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7222970)
#define PROTO_GACHADRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7222EC0)
#define PROTO_GACHADRAWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72232D0)
#define PROTO_GACHADRAWREQ_SET_GACHAID_OFFSET UNITYSDK_OFFSET(0x7222EB0)
#define PROTO_GACHADRAWREQ_SET_ISTENPULL_OFFSET UNITYSDK_OFFSET(0x7222900)
#define PROTO_GACHADRAWREQ_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7223430)
#define PROTO_GACHADRAWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7223440)
#define PROTO_GACHADRAWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x72228C0)
#define PROTO_GACHADRAWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7223140)
#define PROTO_GACHADRAWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7222C00)
#define PROTO_GACHADRAWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7222A10)

namespace Proto
{
	inline static constexpr unsigned int GachaDrawReq_TypeDefinitionIndex = 36598;

	class GachaDrawReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaDrawReq_TypeDefinitionIndex)->GetStaticField(0x19158, 2);
		}
		::System::UInt32 slotIndex_; // 0x20
		::System::Boolean isTenPull_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 gachaId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsTenPull(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_SET_ISTENPULL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GachaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_GET_GACHAID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::GachaDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GachaDrawReq* Clone()
		{
			return ((::Proto::GachaDrawReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GachaDrawReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GachaId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_SET_GACHAID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaDrawReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaDrawReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsTenPull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_GET_ISTENPULL_OFFSET))(this);
		}

		static ::Proto::GachaDrawReq* CreateInstance()
		{
			return ((::Proto::GachaDrawReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GachaDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaDrawReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GachaDrawReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
