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
namespace Proto { class BTTreeEmptyInfo; }
namespace System { class String; }

#define PROTO_CREATEBTTREE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CD7E50)
#define PROTO_CREATEBTTREE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CD8650)
#define PROTO_CREATEBTTREE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CD7E60)
#define PROTO_CREATEBTTREE_CLONE_OFFSET UNITYSDK_OFFSET(0x6CD8030)
#define PROTO_CREATEBTTREE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CD83F0)
#define PROTO_CREATEBTTREE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CD88C0)
#define PROTO_CREATEBTTREE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CD8C80)
#define PROTO_CREATEBTTREE_GET_BTEMPTYINFOS_OFFSET UNITYSDK_OFFSET(0x6CD87F0)
#define PROTO_CREATEBTTREE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CD7D00)
#define PROTO_CREATEBTTREE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CD8C90)
#define PROTO_CREATEBTTREE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CD8270)
#define PROTO_CREATEBTTREE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CD7C50)
#define PROTO_CREATEBTTREE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CD80C0)
#define PROTO_CREATEBTTREE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CD83A0)
#define PROTO_CREATEBTTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CD8800)
#define PROTO_CREATEBTTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CD7FB0)
#define PROTO_CREATEBTTREE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CD7CC0)
#define PROTO_CREATEBTTREE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CD8CD0)
#define PROTO_CREATEBTTREE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CD7E20)
#define PROTO_CREATEBTTREE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CD86C0)
#define PROTO_CREATEBTTREE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CD8580)
#define PROTO_CREATEBTTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x6CD8130)

namespace Proto
{
	inline static constexpr unsigned int CreateBtTree_TypeDefinitionIndex = 34227;

	class CreateBtTree : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateBtTree_TypeDefinitionIndex)->GetStaticField(0x17D18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BTTreeEmptyInfo*>** StaticGet__repeated_btemptyinfos_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BTTreeEmptyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CreateBtTree_TypeDefinitionIndex)->GetStaticField(0x17D20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeEmptyInfo*>* btemptyinfos_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CreateBtTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateBtTree*))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CreateBtTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateBtTree*))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CreateBtTree* Clone()
		{
			return ((::Proto::CreateBtTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CreateBtTree*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreateBtTree*&))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::CreateBtTree* CreateInstance()
		{
			return ((::Proto::CreateBtTree*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeEmptyInfo*>* get_Btemptyinfos()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeEmptyInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_GET_BTEMPTYINFOS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CreateBtTree* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateBtTree*))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CreateBtTree*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateBtTree*&))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CreateBtTree* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreateBtTree*))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEBTTREE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
