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
namespace System { class String; }

#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6613330)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6612BC0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6613170)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66131B0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6613370)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6612DA0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66131A0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6612E60)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_GET_NEWBLUEPRINTIDLIST_OFFSET UNITYSDK_OFFSET(0x6613200)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6613340)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6613300)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6612F80)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6612D10)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6612DE0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6613260)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6613210)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6612E30)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6613470)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6613440)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66130B0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6612CA0)
#define PROTO_PLAYERNEWBLUEPRINTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6612C10)

namespace Proto
{
	inline static constexpr unsigned int PlayerNewBlueprintNotify_TypeDefinitionIndex = 30694;

	class PlayerNewBlueprintNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_newBlueprintIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNewBlueprintNotify_TypeDefinitionIndex)->GetStaticField(0x15B28, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerNewBlueprintNotify_TypeDefinitionIndex)->GetStaticField(0x15B30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* newBlueprintIdList_; // 0x20

		::System::Void _ctor(::Proto::PlayerNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerNewBlueprintNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNewBlueprintNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerNewBlueprintNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerNewBlueprintNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PlayerNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerNewBlueprintNotify* Clone()
		{
			return ((::Proto::PlayerNewBlueprintNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NewBlueprintIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_GET_NEWBLUEPRINTIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlayerNewBlueprintNotify* CreateInstance()
		{
			return ((::Proto::PlayerNewBlueprintNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNEWBLUEPRINTNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
