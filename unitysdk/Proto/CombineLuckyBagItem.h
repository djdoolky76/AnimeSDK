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

#define PROTO_COMBINELUCKYBAGITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D08910)
#define PROTO_COMBINELUCKYBAGITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D08F10)
#define PROTO_COMBINELUCKYBAGITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D09230)
#define PROTO_COMBINELUCKYBAGITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x7D09310)
#define PROTO_COMBINELUCKYBAGITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D09040)
#define PROTO_COMBINELUCKYBAGITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D08BA0)
#define PROTO_COMBINELUCKYBAGITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D09470)
#define PROTO_COMBINELUCKYBAGITEM_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7D09300)
#define PROTO_COMBINELUCKYBAGITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D090F0)
#define PROTO_COMBINELUCKYBAGITEM_GET_LUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x7D08950)
#define PROTO_COMBINELUCKYBAGITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D092C0)
#define PROTO_COMBINELUCKYBAGITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D08EF0)
#define PROTO_COMBINELUCKYBAGITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D08960)
#define PROTO_COMBINELUCKYBAGITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D08A90)
#define PROTO_COMBINELUCKYBAGITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D088C0)
#define PROTO_COMBINELUCKYBAGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D08CC0)
#define PROTO_COMBINELUCKYBAGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D08D40)
#define PROTO_COMBINELUCKYBAGITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D09480)
#define PROTO_COMBINELUCKYBAGITEM_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7D09210)
#define PROTO_COMBINELUCKYBAGITEM_SET_LUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x7D09220)
#define PROTO_COMBINELUCKYBAGITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D08920)
#define PROTO_COMBINELUCKYBAGITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D09010)
#define PROTO_COMBINELUCKYBAGITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D093A0)
#define PROTO_COMBINELUCKYBAGITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D08CA0)
#define PROTO_COMBINELUCKYBAGITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x7D08C50)

namespace Proto
{
	inline static constexpr unsigned int CombineLuckyBagItem_TypeDefinitionIndex = 38795;

	class CombineLuckyBagItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CombineLuckyBagItem_TypeDefinitionIndex)->GetStaticField(0x16030, 2);
		}
		::System::UInt32 luckyBagId_; // 0x20
		::System::UInt32 count_; // 0x24

		::System::Void _ctor(::Proto::CombineLuckyBagItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagItem*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CombineLuckyBagItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CombineLuckyBagItem*&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_LuckyBagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_GET_LUCKYBAGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CombineLuckyBagItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagItem*&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CombineLuckyBagItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagItem*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CombineLuckyBagItem* CreateInstance()
		{
			return ((::Proto::CombineLuckyBagItem*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LuckyBagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_SET_LUCKYBAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_GET_COUNT_OFFSET))(this);
		}

		::Proto::CombineLuckyBagItem* Clone()
		{
			return ((::Proto::CombineLuckyBagItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CombineLuckyBagItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagItem*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CombineLuckyBagItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CombineLuckyBagItem*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
