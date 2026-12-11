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
namespace Proto { class MemoRedDotInfo; }
namespace System { class String; }

#define PROTO_UPDATEMEMOREDDOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD3C10)
#define PROTO_UPDATEMEMOREDDOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD3740)
#define PROTO_UPDATEMEMOREDDOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD34D0)
#define PROTO_UPDATEMEMOREDDOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD2E10)
#define PROTO_UPDATEMEMOREDDOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD38C0)
#define PROTO_UPDATEMEMOREDDOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD2F50)
#define PROTO_UPDATEMEMOREDDOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD2DC0)
#define PROTO_UPDATEMEMOREDDOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD3D80)
#define PROTO_UPDATEMEMOREDDOTREQ_GET_MEMOCATEGORYREDDOTINFOLIST_OFFSET UNITYSDK_OFFSET(0x7CD4030)
#define PROTO_UPDATEMEMOREDDOTREQ_GET_MEMOHUDREDDOTINFOLIST_OFFSET UNITYSDK_OFFSET(0x7CD3BD0)
#define PROTO_UPDATEMEMOREDDOTREQ_GET_MEMOTABREDDOTINFOLIST_OFFSET UNITYSDK_OFFSET(0x7CD4170)
#define PROTO_UPDATEMEMOREDDOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD3EA0)
#define PROTO_UPDATEMEMOREDDOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD3C20)
#define PROTO_UPDATEMEMOREDDOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD37E0)
#define PROTO_UPDATEMEMOREDDOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD2E60)
#define PROTO_UPDATEMEMOREDDOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD2DD0)
#define PROTO_UPDATEMEMOREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD4040)
#define PROTO_UPDATEMEMOREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD3B30)
#define PROTO_UPDATEMEMOREDDOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD3D50)
#define PROTO_UPDATEMEMOREDDOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD3B00)
#define PROTO_UPDATEMEMOREDDOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD3BE0)
#define PROTO_UPDATEMEMOREDDOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD3ED0)
#define PROTO_UPDATEMEMOREDDOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD2EB0)
#define PROTO_UPDATEMEMOREDDOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD3920)

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoRedDotReq_TypeDefinitionIndex = 38679;

	class UpdateMemoRedDotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoRedDotReq_TypeDefinitionIndex)->GetStaticField(0x1F400, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>** StaticGet__repeated_memoCategoryRedDotInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoRedDotReq_TypeDefinitionIndex)->GetStaticField(0x1F408, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>** StaticGet__repeated_memoHudRedDotInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoRedDotReq_TypeDefinitionIndex)->GetStaticField(0x1F410, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>** StaticGet__repeated_memoTabRedDotInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MemoRedDotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoRedDotReq_TypeDefinitionIndex)->GetStaticField(0x1F418, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* memoTabRedDotInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* memoCategoryRedDotInfoList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* memoHudRedDotInfoList_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateMemoRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UpdateMemoRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateMemoRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateMemoRedDotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateMemoRedDotReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::UpdateMemoRedDotReq* Clone()
		{
			return ((::Proto::UpdateMemoRedDotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateMemoRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UpdateMemoRedDotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoRedDotReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateMemoRedDotReq* CreateInstance()
		{
			return ((::Proto::UpdateMemoRedDotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* get_MemoHudRedDotInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_GET_MEMOHUDREDDOTINFOLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* get_MemoCategoryRedDotInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_GET_MEMOCATEGORYREDDOTINFOLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateMemoRedDotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoRedDotReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>* get_MemoTabRedDotInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MemoRedDotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMOREDDOTREQ_GET_MEMOTABREDDOTINFOLIST_OFFSET))(this);
		}
	};
}
