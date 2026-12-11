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

#define PROTO_ATLUPDATERPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82880E0)
#define PROTO_ATLUPDATERPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8288720)
#define PROTO_ATLUPDATERPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x82881E0)
#define PROTO_ATLUPDATERPC_CLONE_OFFSET UNITYSDK_OFFSET(0x8288290)
#define PROTO_ATLUPDATERPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8288DB0)
#define PROTO_ATLUPDATERPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8288100)
#define PROTO_ATLUPDATERPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x8288E80)
#define PROTO_ATLUPDATERPC_GET_ANIMKEY_OFFSET UNITYSDK_OFFSET(0x82884F0)
#define PROTO_ATLUPDATERPC_GET_ATLGUID_OFFSET UNITYSDK_OFFSET(0x8288DA0)
#define PROTO_ATLUPDATERPC_GET_ATLULONGKEY_OFFSET UNITYSDK_OFFSET(0x8288280)
#define PROTO_ATLUPDATERPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8288B10)
#define PROTO_ATLUPDATERPC_GET_ISPLAY_OFFSET UNITYSDK_OFFSET(0x8288580)
#define PROTO_ATLUPDATERPC_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x8288980)
#define PROTO_ATLUPDATERPC_GET_NORMALTIME_OFFSET UNITYSDK_OFFSET(0x8288E90)
#define PROTO_ATLUPDATERPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8288990)
#define PROTO_ATLUPDATERPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8288C30)
#define PROTO_ATLUPDATERPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82885A0)
#define PROTO_ATLUPDATERPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8288350)
#define PROTO_ATLUPDATERPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82886E0)
#define PROTO_ATLUPDATERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82889D0)
#define PROTO_ATLUPDATERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8287BD0)
#define PROTO_ATLUPDATERPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8288D60)
#define PROTO_ATLUPDATERPC_SET_ANIMKEY_OFFSET UNITYSDK_OFFSET(0x8288530)
#define PROTO_ATLUPDATERPC_SET_ATLGUID_OFFSET UNITYSDK_OFFSET(0x8288590)
#define PROTO_ATLUPDATERPC_SET_ATLULONGKEY_OFFSET UNITYSDK_OFFSET(0x8288B00)
#define PROTO_ATLUPDATERPC_SET_ISPLAY_OFFSET UNITYSDK_OFFSET(0x8288520)
#define PROTO_ATLUPDATERPC_SET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x82880A0)
#define PROTO_ATLUPDATERPC_SET_NORMALTIME_OFFSET UNITYSDK_OFFSET(0x82880F0)
#define PROTO_ATLUPDATERPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8288E50)
#define PROTO_ATLUPDATERPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x82880B0)
#define PROTO_ATLUPDATERPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x8288610)
#define PROTO_ATLUPDATERPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8288500)
#define PROTO_ATLUPDATERPC__CTOR_OFFSET UNITYSDK_OFFSET(0x8288470)

namespace Proto
{
	inline static constexpr unsigned int ATLUpdateRPC_TypeDefinitionIndex = 28582;

	class ATLUpdateRPC : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ATLUpdateRPC_TypeDefinitionIndex)->GetStaticField(0x17C28, 2);
		}
		::System::String* animKey_; // 0x20
		::System::UInt64 atlGuid_; // 0x28
		::System::Single normalTime_; // 0x30
		::System::UInt32 layerIndex_; // 0x34
		::System::Boolean isPlay_; // 0x38
		::System::Byte _padding0[0x7];
		::System::UInt64 atlUlongKey_; // 0x40

		::System::Void _ctor(::Proto::ATLUpdateRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LayerIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_SET_LAYERINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NormalTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_SET_NORMALTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ATLUpdateRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_AtlUlongKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_ATLULONGKEY_OFFSET))(this);
		}

		::Proto::ATLUpdateRPC* Clone()
		{
			return ((::Proto::ATLUpdateRPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_CLONE_OFFSET))(this);
		}

		::System::String* get_AnimKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_ANIMKEY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsPlay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_SET_ISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AnimKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_SET_ANIMKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_ISPLAY_OFFSET))(this);
		}

		::System::Void set_AtlGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_SET_ATLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ATLUpdateRPC* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ATLUpdateRPC*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ATLUpdateRPC*&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_LayerIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_LAYERINDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AtlUlongKey(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_SET_ATLULONGKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ATLUpdateRPC*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateRPC*&))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_AtlGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_ATLGUID_OFFSET))(this);
		}

		static ::Proto::ATLUpdateRPC* CreateInstance()
		{
			return ((::Proto::ATLUpdateRPC*(*)())((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ATLUpdateRPC* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ATLUpdateRPC*))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_NormalTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ATLUPDATERPC_GET_NORMALTIME_OFFSET))(this);
		}
	};
}
