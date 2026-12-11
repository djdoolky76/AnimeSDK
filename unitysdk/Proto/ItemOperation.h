#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Item; }
namespace System { class String; }

#define PROTO_ITEMOPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x824F750)
#define PROTO_ITEMOPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x824F990)
#define PROTO_ITEMOPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x824FBB0)
#define PROTO_ITEMOPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x824FAD0)
#define PROTO_ITEMOPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82502D0)
#define PROTO_ITEMOPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x824FF20)
#define PROTO_ITEMOPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8250110)
#define PROTO_ITEMOPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824F770)
#define PROTO_ITEMOPERATION_GET_FROMCOUNT_OFFSET UNITYSDK_OFFSET(0x8250100)
#define PROTO_ITEMOPERATION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x8250510)
#define PROTO_ITEMOPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82503B0)
#define PROTO_ITEMOPERATION_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x824F830)
#define PROTO_ITEMOPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82503E0)
#define PROTO_ITEMOPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x824F840)
#define PROTO_ITEMOPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x824FB40)
#define PROTO_ITEMOPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8250360)
#define PROTO_ITEMOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82501F0)
#define PROTO_ITEMOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x824FCF0)
#define PROTO_ITEMOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82500D0)
#define PROTO_ITEMOPERATION_SET_FROMCOUNT_OFFSET UNITYSDK_OFFSET(0x824F8C0)
#define PROTO_ITEMOPERATION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x824F760)
#define PROTO_ITEMOPERATION_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x824FAC0)
#define PROTO_ITEMOPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8250520)
#define PROTO_ITEMOPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8250120)
#define PROTO_ITEMOPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8250150)
#define PROTO_ITEMOPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x824F970)
#define PROTO_ITEMOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x824F8D0)

namespace Proto
{
	inline static constexpr unsigned int ItemOperation_TypeDefinitionIndex = 28461;

	class ItemOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemOperation_TypeDefinitionIndex)->GetStaticField(0x12728, 2);
		}
		::Proto::Item* item_; // 0x20
		::System::UInt32 fromCount_; // 0x28
		::System::UInt32 targetCount_; // 0x2C

		::System::Void _ctor(::Proto::ItemOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOperation*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Item(::Proto::Item* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TargetCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_GET_TARGETCOUNT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ItemOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOperation*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FromCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_SET_FROMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_SET_TARGETCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemOperation* Clone()
		{
			return ((::Proto::ItemOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ItemOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOperation*&))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_FromCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_GET_FROMCOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOperation*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ItemOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemOperation*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ItemOperation* CreateInstance()
		{
			return ((::Proto::ItemOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::Item* get_Item()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_GET_ITEM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemOperation*&))((::PBYTE)hIl2Cpp + PROTO_ITEMOPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
