#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace System { class String; }

#define PROTO_DELTAUNLOCKCHAPTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB6DFA40)
#define PROTO_DELTAUNLOCKCHAPTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB6E03A0)
#define PROTO_DELTAUNLOCKCHAPTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xB6E0060)
#define PROTO_DELTAUNLOCKCHAPTER_CLONE_OFFSET UNITYSDK_OFFSET(0xB6DFA50)
#define PROTO_DELTAUNLOCKCHAPTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB6E07F0)
#define PROTO_DELTAUNLOCKCHAPTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB6E0170)
#define PROTO_DELTAUNLOCKCHAPTER_EQUALS_OFFSET UNITYSDK_OFFSET(0xB6E07E0)
#define PROTO_DELTAUNLOCKCHAPTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB6DFDF0)
#define PROTO_DELTAUNLOCKCHAPTER_GET_ID_OFFSET UNITYSDK_OFFSET(0xB6E0310)
#define PROTO_DELTAUNLOCKCHAPTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB6E0320)
#define PROTO_DELTAUNLOCKCHAPTER_GET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB6DFF10)
#define PROTO_DELTAUNLOCKCHAPTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB6E08F0)
#define PROTO_DELTAUNLOCKCHAPTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB6E0460)
#define PROTO_DELTAUNLOCKCHAPTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB6DFB30)
#define PROTO_DELTAUNLOCKCHAPTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB6E08A0)
#define PROTO_DELTAUNLOCKCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB6DFF20)
#define PROTO_DELTAUNLOCKCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB6E0590)
#define PROTO_DELTAUNLOCKCHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB6DFDB0)
#define PROTO_DELTAUNLOCKCHAPTER_SET_ID_OFFSET UNITYSDK_OFFSET(0xB6E0360)
#define PROTO_DELTAUNLOCKCHAPTER_SET_STARTCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB6E0700)
#define PROTO_DELTAUNLOCKCHAPTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB6E0370)
#define PROTO_DELTAUNLOCKCHAPTER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB6DFA10)
#define PROTO_DELTAUNLOCKCHAPTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB6E0710)
#define PROTO_DELTAUNLOCKCHAPTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB6DFD20)
#define PROTO_DELTAUNLOCKCHAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E02F0)

namespace Proto
{
	inline static constexpr unsigned int DeltaUnlockChapter_TypeDefinitionIndex = 8421;

	class DeltaUnlockChapter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeltaUnlockChapter_TypeDefinitionIndex)->GetStaticField(0x7360, 2);
		}
		::Proto::ConditionTreeNode* startConditionTree_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DeltaUnlockChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaUnlockChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DeltaUnlockChapter* Clone()
		{
			return ((::Proto::DeltaUnlockChapter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ConditionTreeNode* get_StartConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_GET_STARTCONDITIONTREE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::DeltaUnlockChapter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaUnlockChapter*&))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_GET_ID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_GET_PARSER_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DeltaUnlockChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaUnlockChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StartConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_SET_STARTCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DeltaUnlockChapter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeltaUnlockChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DeltaUnlockChapter* CreateInstance()
		{
			return ((::Proto::DeltaUnlockChapter*(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::DeltaUnlockChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaUnlockChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DeltaUnlockChapter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeltaUnlockChapter*&))((::PBYTE)hIl2Cpp + PROTO_DELTAUNLOCKCHAPTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
