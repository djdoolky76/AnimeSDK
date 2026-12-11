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
namespace Proto { class SlotArea; }
namespace System { class String; }

#define PROTO_ENTRYPOINT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF61A0)
#define PROTO_ENTRYPOINT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CF62D0)
#define PROTO_ENTRYPOINT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CF5E30)
#define PROTO_ENTRYPOINT_CLONE_OFFSET UNITYSDK_OFFSET(0x6CF6240)
#define PROTO_ENTRYPOINT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF5B90)
#define PROTO_ENTRYPOINT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CF5670)
#define PROTO_ENTRYPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CF6430)
#define PROTO_ENTRYPOINT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF5D10)
#define PROTO_ENTRYPOINT_GET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x6CF5F60)
#define PROTO_ENTRYPOINT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CF6400)
#define PROTO_ENTRYPOINT_GET_SLOTAREALIST_OFFSET UNITYSDK_OFFSET(0x6CF61B0)
#define PROTO_ENTRYPOINT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CF6440)
#define PROTO_ENTRYPOINT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF61C0)
#define PROTO_ENTRYPOINT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CF5620)
#define PROTO_ENTRYPOINT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF5CA0)
#define PROTO_ENTRYPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF5570)
#define PROTO_ENTRYPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF6060)
#define PROTO_ENTRYPOINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF5CE0)
#define PROTO_ENTRYPOINT_SET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x6CF62C0)
#define PROTO_ENTRYPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CF6290)
#define PROTO_ENTRYPOINT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CF63D0)
#define PROTO_ENTRYPOINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CF5F70)
#define PROTO_ENTRYPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CF5AE0)
#define PROTO_ENTRYPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x6CF59D0)

namespace Proto
{
	inline static constexpr unsigned int EntryPoint_TypeDefinitionIndex = 34301;

	class EntryPoint : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntryPoint_TypeDefinitionIndex)->GetStaticField(0x1A7E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SlotArea*>** StaticGet__repeated_slotAreaList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SlotArea*>**)Il2CppClass::FromTypeDefinitionIndex(EntryPoint_TypeDefinitionIndex)->GetStaticField(0x1A7E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SlotArea*>* slotAreaList_; // 0x20
		::System::UInt32 entryPointId_; // 0x28

		::System::Void _ctor(::Proto::EntryPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::EntryPoint*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPoint*&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::EntryPoint* CreateInstance()
		{
			return ((::Proto::EntryPoint*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_EntryPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_GET_ENTRYPOINTID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntryPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SlotArea*>* get_SlotAreaList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SlotArea*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_GET_SLOTAREALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EntryPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntryPoint* Clone()
		{
			return ((::Proto::EntryPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntryPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_SET_ENTRYPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EntryPoint*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntryPoint*&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::EntryPoint* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntryPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
