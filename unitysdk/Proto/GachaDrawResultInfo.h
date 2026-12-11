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

#define PROTO_GACHADRAWRESULTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CFF160)
#define PROTO_GACHADRAWRESULTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CFFD20)
#define PROTO_GACHADRAWRESULTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D000E0)
#define PROTO_GACHADRAWRESULTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7D001A0)
#define PROTO_GACHADRAWRESULTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CFFA00)
#define PROTO_GACHADRAWRESULTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CFF2A0)
#define PROTO_GACHADRAWRESULTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D00070)
#define PROTO_GACHADRAWRESULTINFO_GET_COINGAINED_OFFSET UNITYSDK_OFFSET(0x7D00250)
#define PROTO_GACHADRAWRESULTINFO_GET_COINTYPE_OFFSET UNITYSDK_OFFSET(0x7CFEFF0)
#define PROTO_GACHADRAWRESULTINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7CFFD00)
#define PROTO_GACHADRAWRESULTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CFFBF0)
#define PROTO_GACHADRAWRESULTINFO_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0x7CFFBD0)
#define PROTO_GACHADRAWRESULTINFO_GET_ISDUPLICATE_OFFSET UNITYSDK_OFFSET(0x7D00050)
#define PROTO_GACHADRAWRESULTINFO_GET_ISGUARANTEED_OFFSET UNITYSDK_OFFSET(0x7D00080)
#define PROTO_GACHADRAWRESULTINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7D00180)
#define PROTO_GACHADRAWRESULTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D000A0)
#define PROTO_GACHADRAWRESULTINFO_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7D00390)
#define PROTO_GACHADRAWRESULTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D00260)
#define PROTO_GACHADRAWRESULTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CFF380)
#define PROTO_GACHADRAWRESULTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CFF170)
#define PROTO_GACHADRAWRESULTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CFFAB0)
#define PROTO_GACHADRAWRESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CFF000)
#define PROTO_GACHADRAWRESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CFF470)
#define PROTO_GACHADRAWRESULTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D00010)
#define PROTO_GACHADRAWRESULTINFO_SET_COINGAINED_OFFSET UNITYSDK_OFFSET(0x7CFFBE0)
#define PROTO_GACHADRAWRESULTINFO_SET_COINTYPE_OFFSET UNITYSDK_OFFSET(0x7D00000)
#define PROTO_GACHADRAWRESULTINFO_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7D003A0)
#define PROTO_GACHADRAWRESULTINFO_SET_ISCORE_OFFSET UNITYSDK_OFFSET(0x7CFF120)
#define PROTO_GACHADRAWRESULTINFO_SET_ISDUPLICATE_OFFSET UNITYSDK_OFFSET(0x7D00190)
#define PROTO_GACHADRAWRESULTINFO_SET_ISGUARANTEED_OFFSET UNITYSDK_OFFSET(0x7D00090)
#define PROTO_GACHADRAWRESULTINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7CFFD10)
#define PROTO_GACHADRAWRESULTINFO_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7D00060)
#define PROTO_GACHADRAWRESULTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CFFFD0)
#define PROTO_GACHADRAWRESULTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CFF130)
#define PROTO_GACHADRAWRESULTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CFFB00)
#define PROTO_GACHADRAWRESULTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CFF450)
#define PROTO_GACHADRAWRESULTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7CFF3E0)

namespace Proto
{
	inline static constexpr unsigned int GachaDrawResultInfo_TypeDefinitionIndex = 38773;

	class GachaDrawResultInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaDrawResultInfo_TypeDefinitionIndex)->GetStaticField(0x19160, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::Boolean isDuplicate_; // 0x24
		::System::Boolean isGuaranteed_; // 0x25
		::System::Boolean isCore_; // 0x26
		::System::Byte _padding0[0x1];
		::System::UInt32 coinGained_; // 0x28
		::System::UInt32 itemId_; // 0x2C
		::System::UInt32 coinType_; // 0x30
		::System::UInt32 slotIndex_; // 0x34

		::System::Void _ctor(::Proto::GachaDrawResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawResultInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_CoinType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_COINTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsCore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_ISCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GachaDrawResultInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawResultInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::GachaDrawResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawResultInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GachaDrawResultInfo* CreateInstance()
		{
			return ((::Proto::GachaDrawResultInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GachaDrawResultInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaDrawResultInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsCore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_ISCORE_OFFSET))(this);
		}

		::System::Void set_CoinGained(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_COINGAINED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CoinType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_COINTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsDuplicate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_ISDUPLICATE_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GachaDrawResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaDrawResultInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsGuaranteed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_ISGUARANTEED_OFFSET))(this);
		}

		::System::Void set_IsGuaranteed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_ISGUARANTEED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GachaDrawResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDrawResultInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_ITEMID_OFFSET))(this);
		}

		::System::Void set_IsDuplicate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_ISDUPLICATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::GachaDrawResultInfo* Clone()
		{
			return ((::Proto::GachaDrawResultInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_CoinGained()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_COINGAINED_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHADRAWRESULTINFO_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
