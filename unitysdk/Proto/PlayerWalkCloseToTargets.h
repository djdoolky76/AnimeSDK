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

#define PROTO_PLAYERWALKCLOSETOTARGETS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6725340)
#define PROTO_PLAYERWALKCLOSETOTARGETS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6724FD0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_CLEAR_OFFSET UNITYSDK_OFFSET(0x67250F0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_CLONE_OFFSET UNITYSDK_OFFSET(0x6724CD0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6724AF0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6725410)
#define PROTO_PLAYERWALKCLOSETOTARGETS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6724AE0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6725350)
#define PROTO_PLAYERWALKCLOSETOTARGETS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67252E0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_GET_TARGETUIDLIST_OFFSET UNITYSDK_OFFSET(0x6724F00)
#define PROTO_PLAYERWALKCLOSETOTARGETS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6725500)
#define PROTO_PLAYERWALKCLOSETOTARGETS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67251B0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6724D20)
#define PROTO_PLAYERWALKCLOSETOTARGETS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6724BC0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6725020)
#define PROTO_PLAYERWALKCLOSETOTARGETS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6724C80)
#define PROTO_PLAYERWALKCLOSETOTARGETS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6725530)
#define PROTO_PLAYERWALKCLOSETOTARGETS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67250C0)
#define PROTO_PLAYERWALKCLOSETOTARGETS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6725310)
#define PROTO_PLAYERWALKCLOSETOTARGETS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6724F10)
#define PROTO_PLAYERWALKCLOSETOTARGETS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6724E70)
#define PROTO_PLAYERWALKCLOSETOTARGETS__CTOR_OFFSET UNITYSDK_OFFSET(0x6724C10)

namespace Proto
{
	inline static constexpr unsigned int PlayerWalkCloseToTargets_TypeDefinitionIndex = 31292;

	class PlayerWalkCloseToTargets : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_targetUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerWalkCloseToTargets_TypeDefinitionIndex)->GetStaticField(0x119F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerWalkCloseToTargets_TypeDefinitionIndex)->GetStaticField(0x11A00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* targetUidList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerWalkCloseToTargets* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWalkCloseToTargets*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerWalkCloseToTargets* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerWalkCloseToTargets*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerWalkCloseToTargets* CreateInstance()
		{
			return ((::Proto::PlayerWalkCloseToTargets*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerWalkCloseToTargets* Clone()
		{
			return ((::Proto::PlayerWalkCloseToTargets*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TargetUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_GET_TARGETUIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerWalkCloseToTargets*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerWalkCloseToTargets*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerWalkCloseToTargets* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWalkCloseToTargets*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerWalkCloseToTargets* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWalkCloseToTargets*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerWalkCloseToTargets*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWalkCloseToTargets*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWALKCLOSETOTARGETS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
