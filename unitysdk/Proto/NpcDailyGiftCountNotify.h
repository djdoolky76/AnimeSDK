#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7082350)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70824A0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7081DC0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7081EE0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7082170)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7081FE0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7082160)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_DAILYGIFTCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x7082310)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7081880)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7081DB0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7081E60)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7081EA0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70819F0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7081F70)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70819A0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7081CE0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7082590)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70822D0)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7082150)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7082470)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7082320)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7082360)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7081C10)
#define PROTO_NPCDAILYGIFTCOUNTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7081B20)

namespace Proto
{
	inline static constexpr unsigned int NpcDailyGiftCountNotify_TypeDefinitionIndex = 35639;

	class NpcDailyGiftCountNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDailyGiftCountNotify_TypeDefinitionIndex)->GetStaticField(0x1C128, 2);
		}
		static ::System::Object** StaticGet__map_dailyGiftCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDailyGiftCountNotify_TypeDefinitionIndex)->GetStaticField(0x1C130, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* dailyGiftCountMap_; // 0x20
		::System::UInt32 npcConfigId_; // 0x28

		::System::Void _ctor(::Proto::NpcDailyGiftCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDailyGiftCountNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDailyGiftCountNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDailyGiftCountNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcDailyGiftCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDailyGiftCountNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcDailyGiftCountNotify* Clone()
		{
			return ((::Proto::NpcDailyGiftCountNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDailyGiftCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDailyGiftCountNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcDailyGiftCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDailyGiftCountNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcDailyGiftCountNotify* CreateInstance()
		{
			return ((::Proto::NpcDailyGiftCountNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_DailyGiftCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_GET_DAILYGIFTCOUNTMAP_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcDailyGiftCountNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDailyGiftCountNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDAILYGIFTCOUNTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
