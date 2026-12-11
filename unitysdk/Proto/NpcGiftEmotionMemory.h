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

#define PROTO_NPCGIFTEMOTIONMEMORY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7B5B0)
#define PROTO_NPCGIFTEMOTIONMEMORY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D7AD10)
#define PROTO_NPCGIFTEMOTIONMEMORY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D7B870)
#define PROTO_NPCGIFTEMOTIONMEMORY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D7C480)
#define PROTO_NPCGIFTEMOTIONMEMORY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7B460)
#define PROTO_NPCGIFTEMOTIONMEMORY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D7C6C0)
#define PROTO_NPCGIFTEMOTIONMEMORY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D7C880)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7C330)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_EMOTIONID_OFFSET UNITYSDK_OFFSET(0x7D7B940)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTCOOKFOODITEMID_OFFSET UNITYSDK_OFFSET(0x7D7C870)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTCOOKFOODTIME_OFFSET UNITYSDK_OFFSET(0x7D7ACF0)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7D7B5C0)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTITEMID_OFFSET UNITYSDK_OFFSET(0x7D7C470)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTITEMTIME_OFFSET UNITYSDK_OFFSET(0x7D7C460)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTREPEATITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7D7B5E0)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTREPEATITEMID_OFFSET UNITYSDK_OFFSET(0x7D7C7E0)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTREPEATITEMTIME_OFFSET UNITYSDK_OFFSET(0x7D7AD00)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D7C2F0)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_TOPITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7D7C7C0)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_TOPITEMFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x7D7B730)
#define PROTO_NPCGIFTEMOTIONMEMORY_GET_TOPITEMID_OFFSET UNITYSDK_OFFSET(0x7D7B970)
#define PROTO_NPCGIFTEMOTIONMEMORY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D7B740)
#define PROTO_NPCGIFTEMOTIONMEMORY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7B600)
#define PROTO_NPCGIFTEMOTIONMEMORY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D7C560)
#define PROTO_NPCGIFTEMOTIONMEMORY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7B510)
#define PROTO_NPCGIFTEMOTIONMEMORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7C960)
#define PROTO_NPCGIFTEMOTIONMEMORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7B980)
#define PROTO_NPCGIFTEMOTIONMEMORY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7C800)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_EMOTIONID_OFFSET UNITYSDK_OFFSET(0x7D7C840)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTCOOKFOODITEMID_OFFSET UNITYSDK_OFFSET(0x7D7B5F0)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTCOOKFOODTIME_OFFSET UNITYSDK_OFFSET(0x7D7B960)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7D7C450)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTITEMID_OFFSET UNITYSDK_OFFSET(0x7D7C7D0)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTITEMTIME_OFFSET UNITYSDK_OFFSET(0x7D7C850)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTREPEATITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7D7C7F0)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTREPEATITEMID_OFFSET UNITYSDK_OFFSET(0x7D7B5D0)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTREPEATITEMTIME_OFFSET UNITYSDK_OFFSET(0x7D7B690)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_TOPITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7D7B450)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_TOPITEMFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x7D7B950)
#define PROTO_NPCGIFTEMOTIONMEMORY_SET_TOPITEMID_OFFSET UNITYSDK_OFFSET(0x7D7C860)
#define PROTO_NPCGIFTEMOTIONMEMORY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D7B910)
#define PROTO_NPCGIFTEMOTIONMEMORY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D7B580)
#define PROTO_NPCGIFTEMOTIONMEMORY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D7C890)
#define PROTO_NPCGIFTEMOTIONMEMORY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D7B6A0)
#define PROTO_NPCGIFTEMOTIONMEMORY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D7B560)

namespace Proto
{
	inline static constexpr unsigned int NpcGiftEmotionMemory_TypeDefinitionIndex = 39070;

	class NpcGiftEmotionMemory : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftEmotionMemory_TypeDefinitionIndex)->GetStaticField(0x11740, 2);
		}
		::System::UInt32 topItemId_; // 0x20
		::System::UInt32 firstRepeatItemCount_; // 0x24
		::System::UInt64 topItemFirstTime_; // 0x28
		::System::UInt32 firstItemCount_; // 0x30
		::System::UInt32 firstItemId_; // 0x34
		::System::UInt64 firstItemTime_; // 0x38
		::System::UInt64 firstCookFoodTime_; // 0x40
		::System::UInt32 firstRepeatItemId_; // 0x48
		::System::UInt32 topItemCount_; // 0x4C
		::System::UInt64 firstRepeatItemTime_; // 0x50
		::System::UInt32 emotionId_; // 0x58
		::System::UInt32 firstCookFoodItemId_; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcGiftEmotionMemory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftEmotionMemory*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY__CCTOR_OFFSET))();
		}

		::System::UInt64 get_FirstCookFoodTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTCOOKFOODTIME_OFFSET))(this);
		}

		::System::UInt64 get_FirstRepeatItemTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTREPEATITEMTIME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TopItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_TOPITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcGiftEmotionMemory* CreateInstance()
		{
			return ((::Proto::NpcGiftEmotionMemory*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FirstItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTITEMCOUNT_OFFSET))(this);
		}

		::System::Void set_FirstRepeatItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTREPEATITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FirstRepeatItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTREPEATITEMCOUNT_OFFSET))(this);
		}

		::System::Void set_FirstCookFoodItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTCOOKFOODITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcGiftEmotionMemory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftEmotionMemory*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FirstRepeatItemTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTREPEATITEMTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TopItemFirstTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_TOPITEMFIRSTTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_EmotionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_EMOTIONID_OFFSET))(this);
		}

		::System::Void set_TopItemFirstTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_TOPITEMFIRSTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FirstCookFoodTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTCOOKFOODTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TopItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_TOPITEMID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_FirstItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_FirstItemTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTITEMTIME_OFFSET))(this);
		}

		::System::UInt32 get_FirstItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTITEMID_OFFSET))(this);
		}

		::Proto::NpcGiftEmotionMemory* Clone()
		{
			return ((::Proto::NpcGiftEmotionMemory*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGiftEmotionMemory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftEmotionMemory*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TopItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_TOPITEMCOUNT_OFFSET))(this);
		}

		::System::Void set_FirstItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FirstRepeatItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTREPEATITEMID_OFFSET))(this);
		}

		::System::Void set_FirstRepeatItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTREPEATITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_EmotionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_EMOTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcGiftEmotionMemory*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftEmotionMemory*&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_FirstItemTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_FIRSTITEMTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TopItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_SET_TOPITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FirstCookFoodItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_GET_FIRSTCOOKFOODITEMID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcGiftEmotionMemory* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGiftEmotionMemory*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGiftEmotionMemory*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGiftEmotionMemory*&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTEMOTIONMEMORY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
