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
namespace Proto { class DialogNodeData; }
namespace System { class String; }

#define PROTO_PLAYERNPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ABDE20)
#define PROTO_PLAYERNPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ABE0C0)
#define PROTO_PLAYERNPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ABE3B0)
#define PROTO_PLAYERNPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6ABE4E0)
#define PROTO_PLAYERNPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ABDBF0)
#define PROTO_PLAYERNPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ABE6C0)
#define PROTO_PLAYERNPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ABE3A0)
#define PROTO_PLAYERNPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ABDFA0)
#define PROTO_PLAYERNPCDATA_GET_DIALOGNODEDATALIST_OFFSET UNITYSDK_OFFSET(0x6ABEAA0)
#define PROTO_PLAYERNPCDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6ABEBE0)
#define PROTO_PLAYERNPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ABDE30)
#define PROTO_PLAYERNPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ABEA20)
#define PROTO_PLAYERNPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ABE270)
#define PROTO_PLAYERNPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ABE530)
#define PROTO_PLAYERNPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ABDD00)
#define PROTO_PLAYERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ABE1C0)
#define PROTO_PLAYERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ABE580)
#define PROTO_PLAYERNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ABDF70)
#define PROTO_PLAYERNPCDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6ABEBA0)
#define PROTO_PLAYERNPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ABEBB0)
#define PROTO_PLAYERNPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ABDDF0)
#define PROTO_PLAYERNPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ABEAB0)
#define PROTO_PLAYERNPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ABDD40)
#define PROTO_PLAYERNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6ABDE60)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcData_TypeDefinitionIndex = 33246;

	class PlayerNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::DialogNodeData*>** StaticGet__repeated_dialogNodeDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DialogNodeData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcData_TypeDefinitionIndex)->GetStaticField(0x13ED8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcData_TypeDefinitionIndex)->GetStaticField(0x13EE0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DialogNodeData*>* dialogNodeDataList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::PlayerNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA__CTOR_1_OFFSET))(this);
		}

		static ::Proto::PlayerNpcData* CreateInstance()
		{
			return ((::Proto::PlayerNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerNpcData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerNpcData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PlayerNpcData* Clone()
		{
			return ((::Proto::PlayerNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DialogNodeData*>* get_DialogNodeDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DialogNodeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_GET_DIALOGNODEDATALIST_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATA_GET_NPCCFGID_OFFSET))(this);
		}
	};
}
