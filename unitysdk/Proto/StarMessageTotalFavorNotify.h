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

#define PROTO_STARMESSAGETOTALFAVORNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6211EF0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6212660)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6211E90)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6211F10)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62122F0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6212410)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6211F00)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_CURRENTNUM_OFFSET UNITYSDK_OFFSET(0x62125F0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62124D0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_LASTSHOWNNUM_OFFSET UNITYSDK_OFFSET(0x62124C0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6211DD0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6212760)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6212640)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6211FA0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62123A0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6211E10)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6212130)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6212600)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_SET_CURRENTNUM_OFFSET UNITYSDK_OFFSET(0x62122E0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_SET_LASTSHOWNNUM_OFFSET UNITYSDK_OFFSET(0x6211EB0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6212100)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6211EC0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6211D30)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62123F0)
#define PROTO_STARMESSAGETOTALFAVORNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62120B0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageTotalFavorNotify_TypeDefinitionIndex = 26075;

	class StarMessageTotalFavorNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageTotalFavorNotify_TypeDefinitionIndex)->GetStaticField(0x11D60, 2);
		}
		::System::UInt32 currentNum_; // 0x20
		::System::UInt32 lastShownNum_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarMessageTotalFavorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_LastShownNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_SET_LASTSHOWNNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarMessageTotalFavorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageTotalFavorNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageTotalFavorNotify* Clone()
		{
			return ((::Proto::StarMessageTotalFavorNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CurrentNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_SET_CURRENTNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StarMessageTotalFavorNotify* CreateInstance()
		{
			return ((::Proto::StarMessageTotalFavorNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessageTotalFavorNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_LastShownNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_LASTSHOWNNUM_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageTotalFavorNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageTotalFavorNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_CurrentNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_GET_CURRENTNUM_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarMessageTotalFavorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageTotalFavorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
