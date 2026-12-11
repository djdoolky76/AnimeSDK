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
namespace Proto { class BTTreeSnapshot; }
namespace System { class String; }

#define PROTO_UPDATEBTTREEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4AD10)
#define PROTO_UPDATEBTTREEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E4AC10)
#define PROTO_UPDATEBTTREEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E4A730)
#define PROTO_UPDATEBTTREEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E4A4F0)
#define PROTO_UPDATEBTTREEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4A9B0)
#define PROTO_UPDATEBTTREEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E4B020)
#define PROTO_UPDATEBTTREEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E4AC80)
#define PROTO_UPDATEBTTREEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4AD60)
#define PROTO_UPDATEBTTREEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E4A460)
#define PROTO_UPDATEBTTREEDATA_GET_SNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x7E4AFE0)
#define PROTO_UPDATEBTTREEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E4AEB0)
#define PROTO_UPDATEBTTREEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4A330)
#define PROTO_UPDATEBTTREEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E4A580)
#define PROTO_UPDATEBTTREEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4A4A0)
#define PROTO_UPDATEBTTREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4A3A0)
#define PROTO_UPDATEBTTREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4AC90)
#define PROTO_UPDATEBTTREEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4AD20)
#define PROTO_UPDATEBTTREEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E4AE80)
#define PROTO_UPDATEBTTREEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E4AFF0)
#define PROTO_UPDATEBTTREEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4A880)
#define PROTO_UPDATEBTTREEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E4A5F0)
#define PROTO_UPDATEBTTREEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4AB40)

namespace Proto
{
	inline static constexpr unsigned int UpdateBtTreeData_TypeDefinitionIndex = 27381;

	class UpdateBtTreeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BTTreeSnapshot*>** StaticGet__repeated_snapshots_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BTTreeSnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateBtTreeData_TypeDefinitionIndex)->GetStaticField(0x18108, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateBtTreeData_TypeDefinitionIndex)->GetStaticField(0x18110, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeSnapshot*>* snapshots_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateBtTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBtTreeData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UpdateBtTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBtTreeData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateBtTreeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateBtTreeData*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::UpdateBtTreeData* Clone()
		{
			return ((::Proto::UpdateBtTreeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::UpdateBtTreeData* CreateInstance()
		{
			return ((::Proto::UpdateBtTreeData*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateBtTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateBtTreeData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeSnapshot*>* get_Snapshots()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BTTreeSnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_GET_SNAPSHOTS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateBtTreeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBtTreeData*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateBtTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBtTreeData*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBTTREEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
