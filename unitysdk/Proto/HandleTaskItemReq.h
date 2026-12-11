#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_HANDLETASKITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8C85B80)
#define PROTO_HANDLETASKITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8C86550)
#define PROTO_HANDLETASKITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8C85970)
#define PROTO_HANDLETASKITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8C86040)
#define PROTO_HANDLETASKITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8C86670)
#define PROTO_HANDLETASKITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8C85650)
#define PROTO_HANDLETASKITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8C86150)
#define PROTO_HANDLETASKITEMREQ_GET_DECREASELIST_OFFSET UNITYSDK_OFFSET(0x8C85ED0)
#define PROTO_HANDLETASKITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8C85C00)
#define PROTO_HANDLETASKITEMREQ_GET_ITEMIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x8C85640)
#define PROTO_HANDLETASKITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8C864D0)
#define PROTO_HANDLETASKITEMREQ_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x8C86000)
#define PROTO_HANDLETASKITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8C86160)
#define PROTO_HANDLETASKITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8C85DA0)
#define PROTO_HANDLETASKITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8C85B90)
#define PROTO_HANDLETASKITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8C85D20)
#define PROTO_HANDLETASKITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8C85EE0)
#define PROTO_HANDLETASKITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8C86710)
#define PROTO_HANDLETASKITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8C86510)
#define PROTO_HANDLETASKITEMREQ_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x8C85B70)
#define PROTO_HANDLETASKITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8C85D70)
#define PROTO_HANDLETASKITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8C86010)
#define PROTO_HANDLETASKITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C86360)
#define PROTO_HANDLETASKITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8C860D0)
#define PROTO_HANDLETASKITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8C861F0)

namespace Proto
{
	inline static constexpr unsigned int HandleTaskItemReq_TypeDefinitionIndex = 20829;

	class HandleTaskItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandleTaskItemReq_TypeDefinitionIndex)->GetStaticField(0x7AD0, 2);
		}
		static ::System::Object** StaticGet__map_itemIdCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HandleTaskItemReq_TypeDefinitionIndex)->GetStaticField(0x7AD8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_decreaseList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HandleTaskItemReq_TypeDefinitionIndex)->GetStaticField(0x7AE0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* itemIdCountMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* decreaseList_; // 0x28
		::System::UInt32 taskId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HandleTaskItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ItemIdCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_GET_ITEMIDCOUNTMAP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HandleTaskItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HandleTaskItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq*&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HandleTaskItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandleTaskItemReq*&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_DecreaseList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_GET_DECREASELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_GET_TASKID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HandleTaskItemReq* Clone()
		{
			return ((::Proto::HandleTaskItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HandleTaskItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandleTaskItemReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::HandleTaskItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::HandleTaskItemReq* CreateInstance()
		{
			return ((::Proto::HandleTaskItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
