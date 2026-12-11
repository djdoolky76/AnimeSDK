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
namespace Proto { class NpcDecorateIndoorDetail; }
namespace System { class String; }

#define PROTO_NPCDECORATEINDOOROPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F398D0)
#define PROTO_NPCDECORATEINDOOROPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F3A2B0)
#define PROTO_NPCDECORATEINDOOROPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F39EC0)
#define PROTO_NPCDECORATEINDOOROPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x6F3A480)
#define PROTO_NPCDECORATEINDOOROPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F39A50)
#define PROTO_NPCDECORATEINDOOROPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F39C60)
#define PROTO_NPCDECORATEINDOOROPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F39570)
#define PROTO_NPCDECORATEINDOOROPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F39450)
#define PROTO_NPCDECORATEINDOOROPERATION_GET_DETAILLIST_OFFSET UNITYSDK_OFFSET(0x6F3A520)
#define PROTO_NPCDECORATEINDOOROPERATION_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6F3A510)
#define PROTO_NPCDECORATEINDOOROPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F3A530)
#define PROTO_NPCDECORATEINDOOROPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F3A230)
#define PROTO_NPCDECORATEINDOOROPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3A100)
#define PROTO_NPCDECORATEINDOOROPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F3A090)
#define PROTO_NPCDECORATEINDOOROPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F39BE0)
#define PROTO_NPCDECORATEINDOOROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3A3B0)
#define PROTO_NPCDECORATEINDOOROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F398E0)
#define PROTO_NPCDECORATEINDOOROPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F39410)
#define PROTO_NPCDECORATEINDOOROPERATION_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6F39580)
#define PROTO_NPCDECORATEINDOOROPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F39A20)
#define PROTO_NPCDECORATEINDOOROPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F39C30)
#define PROTO_NPCDECORATEINDOOROPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F397A0)
#define PROTO_NPCDECORATEINDOOROPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F396D0)
#define PROTO_NPCDECORATEINDOOROPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6F39590)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorOperation_TypeDefinitionIndex = 34973;

	class NpcDecorateIndoorOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDecorateIndoorDetail*>** StaticGet__repeated_detailList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDecorateIndoorDetail*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorOperation_TypeDefinitionIndex)->GetStaticField(0x13810, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorOperation_TypeDefinitionIndex)->GetStaticField(0x13818, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateIndoorDetail*>* detailList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcDecorateIndoorOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorOperation*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDecorateIndoorOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateIndoorOperation*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcDecorateIndoorOperation* CreateInstance()
		{
			return ((::Proto::NpcDecorateIndoorOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateIndoorOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorOperation*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcDecorateIndoorOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorOperation*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcDecorateIndoorOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorOperation*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcDecorateIndoorOperation* Clone()
		{
			return ((::Proto::NpcDecorateIndoorOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateIndoorDetail*>* get_DetailList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateIndoorDetail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_GET_DETAILLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateIndoorOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateIndoorOperation*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOOROPERATION_GET_PARSER_OFFSET))();
		}
	};
}
