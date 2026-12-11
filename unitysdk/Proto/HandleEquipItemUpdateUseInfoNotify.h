#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HandleEquipItemUseInfo; }
namespace System { class String; }

#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D635F0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D63E10)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D63950)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D64280)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D63D60)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D63F90)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D63870)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D63AD0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_HANDLEEQUIPITEMUSEINFO_OFFSET UNITYSDK_OFFSET(0x7D64440)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D637F0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x7D635D0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D64310)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D63740)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D63F20)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D636F0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D64170)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D63BF0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D63A90)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_SET_HANDLEEQUIPITEMUSEINFO_OFFSET UNITYSDK_OFFSET(0x7D63830)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_SET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x7D635E0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D63840)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D64250)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D63880)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D636D0)
#define PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D63600)

namespace Proto
{
	inline static constexpr unsigned int HandleEquipItemUpdateUseInfoNotify_TypeDefinitionIndex = 39035;

	class HandleEquipItemUpdateUseInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandleEquipItemUpdateUseInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1EDC8, 2);
		}
		::Proto::HandleEquipItemUseInfo* handleEquipItemUseInfo_; // 0x20
		::System::UInt64 playerGuid_; // 0x28

		::System::Void _ctor(::Proto::HandleEquipItemUpdateUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUpdateUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::UInt64 get_PlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_PLAYERGUID_OFFSET))(this);
		}

		::System::Void set_PlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_SET_PLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::HandleEquipItemUpdateUseInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandleEquipItemUpdateUseInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::HandleEquipItemUpdateUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUpdateUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_HandleEquipItemUseInfo(::Proto::HandleEquipItemUseInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_SET_HANDLEEQUIPITEMUSEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HandleEquipItemUpdateUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandleEquipItemUpdateUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::HandleEquipItemUpdateUseInfoNotify* CreateInstance()
		{
			return ((::Proto::HandleEquipItemUpdateUseInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HandleEquipItemUpdateUseInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUpdateUseInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HandleEquipItemUpdateUseInfoNotify* Clone()
		{
			return ((::Proto::HandleEquipItemUpdateUseInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::HandleEquipItemUseInfo* get_HandleEquipItemUseInfo()
		{
			return ((::Proto::HandleEquipItemUseInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_HANDLEEQUIPITEMUSEINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HandleEquipItemUpdateUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUpdateUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUPDATEUSEINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
