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

#define PROTO_HAIRDYEITEMIDCOUNT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71C4530)
#define PROTO_HAIRDYEITEMIDCOUNT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71C4690)
#define PROTO_HAIRDYEITEMIDCOUNT_CLEAR_OFFSET UNITYSDK_OFFSET(0x71C4460)
#define PROTO_HAIRDYEITEMIDCOUNT_CLONE_OFFSET UNITYSDK_OFFSET(0x71B3CB0)
#define PROTO_HAIRDYEITEMIDCOUNT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B3F00)
#define PROTO_HAIRDYEITEMIDCOUNT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71C43B0)
#define PROTO_HAIRDYEITEMIDCOUNT_EQUALS_OFFSET UNITYSDK_OFFSET(0x71C4B30)
#define PROTO_HAIRDYEITEMIDCOUNT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x71C4990)
#define PROTO_HAIRDYEITEMIDCOUNT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C4540)
#define PROTO_HAIRDYEITEMIDCOUNT_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x71C44F0)
#define PROTO_HAIRDYEITEMIDCOUNT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71C49E0)
#define PROTO_HAIRDYEITEMIDCOUNT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71C4210)
#define PROTO_HAIRDYEITEMIDCOUNT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B5390)
#define PROTO_HAIRDYEITEMIDCOUNT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71C4A20)
#define PROTO_HAIRDYEITEMIDCOUNT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71C4940)
#define PROTO_HAIRDYEITEMIDCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71C4B50)
#define PROTO_HAIRDYEITEMIDCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71C4790)
#define PROTO_HAIRDYEITEMIDCOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C49A0)
#define PROTO_HAIRDYEITEMIDCOUNT_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x71C4650)
#define PROTO_HAIRDYEITEMIDCOUNT_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x71C4B40)
#define PROTO_HAIRDYEITEMIDCOUNT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71C4660)
#define PROTO_HAIRDYEITEMIDCOUNT_WRITETO_OFFSET UNITYSDK_OFFSET(0x71C4500)
#define PROTO_HAIRDYEITEMIDCOUNT__CCTOR_OFFSET UNITYSDK_OFFSET(0x71C4140)
#define PROTO_HAIRDYEITEMIDCOUNT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71C4390)
#define PROTO_HAIRDYEITEMIDCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x71C4340)

namespace Proto
{
	inline static constexpr unsigned int HairDyeItemIdCount_TypeDefinitionIndex = 36382;

	class HairDyeItemIdCount : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeItemIdCount_TypeDefinitionIndex)->GetStaticField(0x15A30, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 itemId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HairDyeItemIdCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HairDyeItemIdCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeItemIdCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_GET_ITEMID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeItemIdCount*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeItemIdCount*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_GET_COUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::HairDyeItemIdCount* CreateInstance()
		{
			return ((::Proto::HairDyeItemIdCount*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_CREATEINSTANCE_OFFSET))();
		}

		::Proto::HairDyeItemIdCount* Clone()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HairDyeItemIdCount*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::HairDyeItemIdCount* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEITEMIDCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
