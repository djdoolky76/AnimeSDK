#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerHandleEquipItemUseInfo; }
namespace System { class String; }

#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F96D0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F88A0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64F8910)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64F8BE0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F9540)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64F8F00)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64F9880)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F92F0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F96E0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_GET_PLAYERHANDLEEQUIPITEMUSEINFOLIST_OFFSET UNITYSDK_OFFSET(0x64F8EF0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64F9750)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F8B70)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64F8C70)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F8A60)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F8AB0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F98C0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F92B0)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F9890)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64F9720)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F9410)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64F8E20)
#define PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64F8CE0)

namespace Proto
{
	inline static constexpr unsigned int HandleEquipItemAddUseInfoNotify_TypeDefinitionIndex = 29966;

	class HandleEquipItemAddUseInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerHandleEquipItemUseInfo*>** StaticGet__repeated_playerHandleEquipItemUseInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerHandleEquipItemUseInfo*>**)Il2CppClass::FromTypeDefinitionIndex(HandleEquipItemAddUseInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14F50, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandleEquipItemAddUseInfoNotify_TypeDefinitionIndex)->GetStaticField(0x14F58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHandleEquipItemUseInfo*>* playerHandleEquipItemUseInfoList_; // 0x20

		::System::Void _ctor(::Proto::HandleEquipItemAddUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemAddUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::HandleEquipItemAddUseInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandleEquipItemAddUseInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::HandleEquipItemAddUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemAddUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HandleEquipItemAddUseInfoNotify* Clone()
		{
			return ((::Proto::HandleEquipItemAddUseInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHandleEquipItemUseInfo*>* get_PlayerHandleEquipItemUseInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHandleEquipItemUseInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_GET_PLAYERHANDLEEQUIPITEMUSEINFOLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HandleEquipItemAddUseInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemAddUseInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::HandleEquipItemAddUseInfoNotify* CreateInstance()
		{
			return ((::Proto::HandleEquipItemAddUseInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HandleEquipItemAddUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemAddUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::HandleEquipItemAddUseInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandleEquipItemAddUseInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMADDUSEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
