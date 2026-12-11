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
namespace Proto { class HandleEquipItemUseInfo; }
namespace System { class String; }

#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x749C7A0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x749CC10)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x749C390)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x749CDA0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749BE80)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x749C110)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x749CE40)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749C680)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_HANDLEEQUIPITEMUSEINFOLIST_OFFSET UNITYSDK_OFFSET(0x749C4F0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x749CD60)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x749CE30)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x749C8E0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x749C7B0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x749CBA0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x749BE30)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x749CAA0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x749BCF0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x749C640)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_SET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x749C960)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x749C0E0)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x749CB70)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x749C970)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x749C010)
#define PROTO_PLAYERHANDLEEQUIPITEMUSEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x749C500)

namespace Proto
{
	inline static constexpr unsigned int PlayerHandleEquipItemUseInfo_TypeDefinitionIndex = 37641;

	class PlayerHandleEquipItemUseInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHandleEquipItemUseInfo_TypeDefinitionIndex)->GetStaticField(0x15048, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::HandleEquipItemUseInfo*>** StaticGet__repeated_handleEquipItemUseInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HandleEquipItemUseInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerHandleEquipItemUseInfo_TypeDefinitionIndex)->GetStaticField(0x15050, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HandleEquipItemUseInfo*>* handleEquipItemUseInfoList_; // 0x20
		::System::UInt64 playerGuid_; // 0x28

		::System::Void _ctor(::Proto::PlayerHandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHandleEquipItemUseInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHandleEquipItemUseInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PlayerHandleEquipItemUseInfo* CreateInstance()
		{
			return ((::Proto::PlayerHandleEquipItemUseInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HandleEquipItemUseInfo*>* get_HandleEquipItemUseInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HandleEquipItemUseInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_HANDLEEQUIPITEMUSEINFOLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlayerHandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_SET_PLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerHandleEquipItemUseInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandleEquipItemUseInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerHandleEquipItemUseInfo* Clone()
		{
			return ((::Proto::PlayerHandleEquipItemUseInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_PlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_GET_PLAYERGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerHandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDLEEQUIPITEMUSEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
