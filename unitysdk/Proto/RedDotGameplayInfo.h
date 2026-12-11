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
namespace Proto { class RedDotEachData; }
namespace System { class String; }

#define PROTO_REDDOTGAMEPLAYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73D3A20)
#define PROTO_REDDOTGAMEPLAYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73D34F0)
#define PROTO_REDDOTGAMEPLAYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x73D3DE0)
#define PROTO_REDDOTGAMEPLAYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x73D3A30)
#define PROTO_REDDOTGAMEPLAYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D32F0)
#define PROTO_REDDOTGAMEPLAYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73D3AD0)
#define PROTO_REDDOTGAMEPLAYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x73D3F10)
#define PROTO_REDDOTGAMEPLAYINFO_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x73D4290)
#define PROTO_REDDOTGAMEPLAYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D37C0)
#define PROTO_REDDOTGAMEPLAYINFO_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x73D3780)
#define PROTO_REDDOTGAMEPLAYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73D3790)
#define PROTO_REDDOTGAMEPLAYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73D4120)
#define PROTO_REDDOTGAMEPLAYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D3700)
#define PROTO_REDDOTGAMEPLAYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73D3A80)
#define PROTO_REDDOTGAMEPLAYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D3400)
#define PROTO_REDDOTGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D3F20)
#define PROTO_REDDOTGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73D38E0)
#define PROTO_REDDOTGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D4260)
#define PROTO_REDDOTGAMEPLAYINFO_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x73D4250)
#define PROTO_REDDOTGAMEPLAYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73D3FD0)
#define PROTO_REDDOTGAMEPLAYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x73D40F0)
#define PROTO_REDDOTGAMEPLAYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D4000)
#define PROTO_REDDOTGAMEPLAYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73D3440)
#define PROTO_REDDOTGAMEPLAYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x73D35F0)

namespace Proto
{
	inline static constexpr unsigned int RedDotGameplayInfo_TypeDefinitionIndex = 37237;

	class RedDotGameplayInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RedDotEachData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RedDotEachData*>**)Il2CppClass::FromTypeDefinitionIndex(RedDotGameplayInfo_TypeDefinitionIndex)->GetStaticField(0x15098, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotGameplayInfo_TypeDefinitionIndex)->GetStaticField(0x150A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotEachData*>* dataList_; // 0x20
		::System::UInt32 gameplayId_; // 0x28

		::System::Void _ctor(::Proto::RedDotGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO__CCTOR_OFFSET))();
		}

		static ::Proto::RedDotGameplayInfo* CreateInstance()
		{
			return ((::Proto::RedDotGameplayInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RedDotGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_GET_GAMEPLAYID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RedDotGameplayInfo* Clone()
		{
			return ((::Proto::RedDotGameplayInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RedDotGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RedDotGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotGameplayInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotGameplayInfo*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotEachData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotEachData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_GET_DATALIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RedDotGameplayInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotGameplayInfo*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTGAMEPLAYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
