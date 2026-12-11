#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcBirthdayData; }
namespace System { class String; }

#define PROTO_NPCBIRTHDAYCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C24E60)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C259E0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C25600)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C25A50)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C25920)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C25730)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C25A40)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7C259D0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C252F0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x7C25B50)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C254E0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C25550)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C24F40)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C25AE0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C25070)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C25410)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C250C0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C252B0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7C25A30)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x7C254D0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C258F0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C25520)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C251E0)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C24F20)
#define PROTO_NPCBIRTHDAYCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C24E70)

namespace Proto
{
	inline static constexpr unsigned int NpcBirthdayChangeNotify_TypeDefinitionIndex = 38307;

	class NpcBirthdayChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayChangeNotify_TypeDefinitionIndex)->GetStaticField(0x13720, 2);
		}
		::Proto::NpcBirthdayData* data_; // 0x20
		::System::Boolean isOpen_; // 0x28

		::System::Void _ctor(::Proto::NpcBirthdayChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcBirthdayChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcBirthdayChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcBirthdayChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcBirthdayChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcBirthdayChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcBirthdayChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcBirthdayData* get_Data()
		{
			return ((::Proto::NpcBirthdayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::NpcBirthdayData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayData*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcBirthdayChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcBirthdayChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcBirthdayChangeNotify* Clone()
		{
			return ((::Proto::NpcBirthdayChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_ISOPEN_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcBirthdayChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
