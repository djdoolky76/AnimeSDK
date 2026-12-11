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
namespace Proto { class WorldClientNpcData; }
namespace System { class String; }

#define PROTO_WORLDCLIENTNPCCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7ECCB50)
#define PROTO_WORLDCLIENTNPCCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7ECC990)
#define PROTO_WORLDCLIENTNPCCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ECD0E0)
#define PROTO_WORLDCLIENTNPCCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7ECCB60)
#define PROTO_WORLDCLIENTNPCCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ECD2F0)
#define PROTO_WORLDCLIENTNPCCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ECCDB0)
#define PROTO_WORLDCLIENTNPCCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ECC830)
#define PROTO_WORLDCLIENTNPCCOMPDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7ECD400)
#define PROTO_WORLDCLIENTNPCCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ECCA30)
#define PROTO_WORLDCLIENTNPCCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7ECC8C0)
#define PROTO_WORLDCLIENTNPCCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7ECD500)
#define PROTO_WORLDCLIENTNPCCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ECD210)
#define PROTO_WORLDCLIENTNPCCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7ECCBB0)
#define PROTO_WORLDCLIENTNPCCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ECD280)
#define PROTO_WORLDCLIENTNPCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ECC8F0)
#define PROTO_WORLDCLIENTNPCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7ECC840)
#define PROTO_WORLDCLIENTNPCCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ECCA00)
#define PROTO_WORLDCLIENTNPCCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ECD0B0)
#define PROTO_WORLDCLIENTNPCCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7ECD2C0)
#define PROTO_WORLDCLIENTNPCCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ECD410)
#define PROTO_WORLDCLIENTNPCCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7ECCC00)
#define PROTO_WORLDCLIENTNPCCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7ECCD00)

namespace Proto
{
	inline static constexpr unsigned int WorldClientNpcCompData_TypeDefinitionIndex = 39567;

	class WorldClientNpcCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldClientNpcCompData_TypeDefinitionIndex)->GetStaticField(0x20020, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldClientNpcData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldClientNpcData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldClientNpcCompData_TypeDefinitionIndex)->GetStaticField(0x20028, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldClientNpcData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldClientNpcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldClientNpcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldClientNpcCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldClientNpcCompData* Clone()
		{
			return ((::Proto::WorldClientNpcCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldClientNpcCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::WorldClientNpcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldClientNpcCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldClientNpcCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldClientNpcCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldClientNpcCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldClientNpcCompData* CreateInstance()
		{
			return ((::Proto::WorldClientNpcCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldClientNpcData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldClientNpcData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDCLIENTNPCCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
