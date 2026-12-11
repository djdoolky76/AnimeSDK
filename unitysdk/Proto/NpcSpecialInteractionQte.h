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

#define PROTO_NPCSPECIALINTERACTIONQTE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D6AF10)
#define PROTO_NPCSPECIALINTERACTIONQTE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D6AE50)
#define PROTO_NPCSPECIALINTERACTIONQTE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D6A7B0)
#define PROTO_NPCSPECIALINTERACTIONQTE_CLONE_OFFSET UNITYSDK_OFFSET(0x6D6AB10)
#define PROTO_NPCSPECIALINTERACTIONQTE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D6B060)
#define PROTO_NPCSPECIALINTERACTIONQTE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D6AD60)
#define PROTO_NPCSPECIALINTERACTIONQTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D6AF20)
#define PROTO_NPCSPECIALINTERACTIONQTE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D6A870)
#define PROTO_NPCSPECIALINTERACTIONQTE_GET_DIFFICULTYLIST_OFFSET UNITYSDK_OFFSET(0x6D6AD50)
#define PROTO_NPCSPECIALINTERACTIONQTE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D6B1E0)
#define PROTO_NPCSPECIALINTERACTIONQTE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D6AF30)
#define PROTO_NPCSPECIALINTERACTIONQTE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D6AEA0)
#define PROTO_NPCSPECIALINTERACTIONQTE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D6AB60)
#define PROTO_NPCSPECIALINTERACTIONQTE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D6AED0)
#define PROTO_NPCSPECIALINTERACTIONQTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D6B140)
#define PROTO_NPCSPECIALINTERACTIONQTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D6AA50)
#define PROTO_NPCSPECIALINTERACTIONQTE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D6AD20)
#define PROTO_NPCSPECIALINTERACTIONQTE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D6A780)
#define PROTO_NPCSPECIALINTERACTIONQTE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D6B110)
#define PROTO_NPCSPECIALINTERACTIONQTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D6A990)
#define PROTO_NPCSPECIALINTERACTIONQTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D6AC90)
#define PROTO_NPCSPECIALINTERACTIONQTE__CTOR_OFFSET UNITYSDK_OFFSET(0x6D6AAA0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionQte_TypeDefinitionIndex = 26765;

	class NpcSpecialInteractionQte : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionQte_TypeDefinitionIndex)->GetStaticField(0x11868, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_difficultyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionQte_TypeDefinitionIndex)->GetStaticField(0x11870, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* difficultyList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionQte* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQte*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionQte* Clone()
		{
			return ((::Proto::NpcSpecialInteractionQte*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DifficultyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_GET_DIFFICULTYLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionQte* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQte*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionQte* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQte*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionQte*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionQte*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionQte* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionQte*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionQte*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionQte*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcSpecialInteractionQte* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionQte*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONQTE_GET_PARSER_OFFSET))();
		}
	};
}
