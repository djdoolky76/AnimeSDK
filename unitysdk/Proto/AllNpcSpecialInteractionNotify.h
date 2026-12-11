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
namespace Proto { class NpcSpecialInteraction; }
namespace System { class String; }

#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6320E90)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63218E0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6320FD0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6321870)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63211B0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6321450)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6320D60)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6320ED0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6320BF0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63217A0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6321950)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6320EE0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63213E0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6320D10)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63217D0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6320F50)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6320BC0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6320EA0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6320E60)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6320D70)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63212E0)
#define PROTO_ALLNPCSPECIALINTERACTIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6321100)

namespace Proto
{
	inline static constexpr unsigned int AllNpcSpecialInteractionNotify_TypeDefinitionIndex = 28984;

	class AllNpcSpecialInteractionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialInteraction*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSpecialInteraction*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcSpecialInteractionNotify_TypeDefinitionIndex)->GetStaticField(0x12AA8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllNpcSpecialInteractionNotify_TypeDefinitionIndex)->GetStaticField(0x12AB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialInteraction*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllNpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllNpcSpecialInteractionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllNpcSpecialInteractionNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::AllNpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllNpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialInteraction*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSpecialInteraction*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllNpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::AllNpcSpecialInteractionNotify* CreateInstance()
		{
			return ((::Proto::AllNpcSpecialInteractionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::AllNpcSpecialInteractionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcSpecialInteractionNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::AllNpcSpecialInteractionNotify* Clone()
		{
			return ((::Proto::AllNpcSpecialInteractionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllNpcSpecialInteractionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllNpcSpecialInteractionNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLNPCSPECIALINTERACTIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
