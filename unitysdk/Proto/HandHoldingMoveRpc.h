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
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_HANDHOLDINGMOVERPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB6F90)
#define PROTO_HANDHOLDINGMOVERPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AB71D0)
#define PROTO_HANDHOLDINGMOVERPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AB6660)
#define PROTO_HANDHOLDINGMOVERPC_CLONE_OFFSET UNITYSDK_OFFSET(0x6AB7050)
#define PROTO_HANDHOLDINGMOVERPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB6C00)
#define PROTO_HANDHOLDINGMOVERPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AB6440)
#define PROTO_HANDHOLDINGMOVERPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AB71C0)
#define PROTO_HANDHOLDINGMOVERPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB6E70)
#define PROTO_HANDHOLDINGMOVERPC_GET_GUIDLIST_OFFSET UNITYSDK_OFFSET(0x6AB7040)
#define PROTO_HANDHOLDINGMOVERPC_GET_IKANGLELIST_OFFSET UNITYSDK_OFFSET(0x6AB68C0)
#define PROTO_HANDHOLDINGMOVERPC_GET_ISMOVECORELIST_OFFSET UNITYSDK_OFFSET(0x6AB6430)
#define PROTO_HANDHOLDINGMOVERPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AB6E30)
#define PROTO_HANDHOLDINGMOVERPC_GET_POSITIONLIST_OFFSET UNITYSDK_OFFSET(0x6AB6E20)
#define PROTO_HANDHOLDINGMOVERPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AB6CF0)
#define PROTO_HANDHOLDINGMOVERPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB60E0)
#define PROTO_HANDHOLDINGMOVERPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AB6FD0)
#define PROTO_HANDHOLDINGMOVERPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AB6CA0)
#define PROTO_HANDHOLDINGMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AB6A20)
#define PROTO_HANDHOLDINGMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AB70E0)
#define PROTO_HANDHOLDINGMOVERPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AB72B0)
#define PROTO_HANDHOLDINGMOVERPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AB60B0)
#define PROTO_HANDHOLDINGMOVERPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AB6FA0)
#define PROTO_HANDHOLDINGMOVERPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AB68D0)
#define PROTO_HANDHOLDINGMOVERPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AB6250)
#define PROTO_HANDHOLDINGMOVERPC__CTOR_OFFSET UNITYSDK_OFFSET(0x6AB61A0)

namespace Proto
{
	inline static constexpr unsigned int HandHoldingMoveRpc_TypeDefinitionIndex = 33236;

	class HandHoldingMoveRpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandHoldingMoveRpc_TypeDefinitionIndex)->GetStaticField(0x17DF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_guidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(HandHoldingMoveRpc_TypeDefinitionIndex)->GetStaticField(0x17E00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Boolean>** StaticGet__repeated_isMoveCoreList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HandHoldingMoveRpc_TypeDefinitionIndex)->GetStaticField(0x17E08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PosF*>** StaticGet__repeated_positionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PosF*>**)Il2CppClass::FromTypeDefinitionIndex(HandHoldingMoveRpc_TypeDefinitionIndex)->GetStaticField(0x17E10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Single>** StaticGet__repeated_iKangleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(HandHoldingMoveRpc_TypeDefinitionIndex)->GetStaticField(0x17E18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* guidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* iKangleList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* isMoveCoreList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PosF*>* positionList_; // 0x38

		::System::Void _ctor(::Proto::HandHoldingMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandHoldingMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HandHoldingMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandHoldingMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* get_IsMoveCoreList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_GET_ISMOVECORELIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HandHoldingMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandHoldingMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* get_IKangleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_GET_IKANGLELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::HandHoldingMoveRpc* CreateInstance()
		{
			return ((::Proto::HandHoldingMoveRpc*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PosF*>* get_PositionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PosF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_GET_POSITIONLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HandHoldingMoveRpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandHoldingMoveRpc*&))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HandHoldingMoveRpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandHoldingMoveRpc*&))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_GuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_GET_GUIDLIST_OFFSET))(this);
		}

		::Proto::HandHoldingMoveRpc* Clone()
		{
			return ((::Proto::HandHoldingMoveRpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HandHoldingMoveRpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandHoldingMoveRpc*))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDHOLDINGMOVERPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
