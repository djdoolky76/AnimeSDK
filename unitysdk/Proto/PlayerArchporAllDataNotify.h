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
namespace Proto { class PlayerArchporData; }
namespace System { class String; }

#define PROTO_PLAYERARCHPORALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE1040)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CE11F0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CE0F10)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7CE1610)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE1380)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CE0C00)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE0A40)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_GET_ARCHPORDATALIST_OFFSET UNITYSDK_OFFSET(0x7CE0BF0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE0AD0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7CE17C0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CE12E0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CE0A50)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE0910)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CE1310)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE11A0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE1560)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE07C0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE1050)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x7CE07B0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CE1170)
#define PROTO_PLAYERARCHPORALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CE1790)
#define PROTO_PLAYERARCHPORALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE1080)
#define PROTO_PLAYERARCHPORALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CE14B0)
#define PROTO_PLAYERARCHPORALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE1680)

namespace Proto
{
	inline static constexpr unsigned int PlayerArchporAllDataNotify_TypeDefinitionIndex = 38716;

	class PlayerArchporAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerArchporData*>** StaticGet__repeated_archporDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerArchporData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerArchporAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x13E60, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerArchporAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x13E68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>* archporDataList_; // 0x20
		::System::UInt32 groupId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerArchporAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerArchporAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerArchporAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerArchporAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>* get_ArchporDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerArchporData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_GET_ARCHPORDATALIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerArchporAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerArchporAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerArchporAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerArchporAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerArchporAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PlayerArchporAllDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerArchporAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerArchporAllDataNotify* Clone()
		{
			return ((::Proto::PlayerArchporAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERARCHPORALLDATANOTIFY_GET_GROUPID_OFFSET))(this);
		}
	};
}
