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

#define PROTO_NPCUAUIDCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70EA160)
#define PROTO_NPCUAUIDCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70E9E50)
#define PROTO_NPCUAUIDCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70EA8A0)
#define PROTO_NPCUAUIDCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70EA280)
#define PROTO_NPCUAUIDCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70EA3E0)
#define PROTO_NPCUAUIDCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70EA230)
#define PROTO_NPCUAUIDCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70EA170)
#define PROTO_NPCUAUIDCHANGENOTIFY_GET_CURUAUIDLIST_OFFSET UNITYSDK_OFFSET(0x70EA630)
#define PROTO_NPCUAUIDCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70EA010)
#define PROTO_NPCUAUIDCHANGENOTIFY_GET_NPCGUIDLIST_OFFSET UNITYSDK_OFFSET(0x70EA8E0)
#define PROTO_NPCUAUIDCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70EA7D0)
#define PROTO_NPCUAUIDCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70EA640)
#define PROTO_NPCUAUIDCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E9EE0)
#define PROTO_NPCUAUIDCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70EA180)
#define PROTO_NPCUAUIDCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70EA530)
#define PROTO_NPCUAUIDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70EA690)
#define PROTO_NPCUAUIDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70EA810)
#define PROTO_NPCUAUIDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70EA9C0)
#define PROTO_NPCUAUIDCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70EA7A0)
#define PROTO_NPCUAUIDCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70EA130)
#define PROTO_NPCUAUIDCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70EA8F0)
#define PROTO_NPCUAUIDCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70EA580)
#define PROTO_NPCUAUIDCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70EA2F0)

namespace Proto
{
	inline static constexpr unsigned int NpcUaUidChangeNotify_TypeDefinitionIndex = 35844;

	class NpcUaUidChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcUaUidChangeNotify_TypeDefinitionIndex)->GetStaticField(0x13D80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_curUaUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcUaUidChangeNotify_TypeDefinitionIndex)->GetStaticField(0x13D88, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_npcGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcUaUidChangeNotify_TypeDefinitionIndex)->GetStaticField(0x13D90, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* curUaUidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* npcGuidList_; // 0x28

		::System::Void _ctor(::Proto::NpcUaUidChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUaUidChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcUaUidChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcUaUidChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcUaUidChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUaUidChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcUaUidChangeNotify* Clone()
		{
			return ((::Proto::NpcUaUidChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcUaUidChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcUaUidChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CurUaUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_GET_CURUAUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcUaUidChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUaUidChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcUaUidChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUaUidChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_NpcGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_GET_NPCGUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcUaUidChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcUaUidChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUAUIDCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
