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
namespace Proto { class NpcIdCountPair; }
namespace System { class String; }

#define PROTO_NPCWATERFLOWERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61E7E90)
#define PROTO_NPCWATERFLOWERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61E7D80)
#define PROTO_NPCWATERFLOWERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x61E7A60)
#define PROTO_NPCWATERFLOWERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x61E74D0)
#define PROTO_NPCWATERFLOWERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61E7270)
#define PROTO_NPCWATERFLOWERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61E7710)
#define PROTO_NPCWATERFLOWERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E7E80)
#define PROTO_NPCWATERFLOWERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61E7130)
#define PROTO_NPCWATERFLOWERDATA_GET_NPCWATERCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x61E81E0)
#define PROTO_NPCWATERFLOWERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61E8000)
#define PROTO_NPCWATERFLOWERDATA_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x61E7250)
#define PROTO_NPCWATERFLOWERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61E8080)
#define PROTO_NPCWATERFLOWERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E7BC0)
#define PROTO_NPCWATERFLOWERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61E7560)
#define PROTO_NPCWATERFLOWERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61E70E0)
#define PROTO_NPCWATERFLOWERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E7990)
#define PROTO_NPCWATERFLOWERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61E7C40)
#define PROTO_NPCWATERFLOWERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61E8040)
#define PROTO_NPCWATERFLOWERDATA_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x61E7260)
#define PROTO_NPCWATERFLOWERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61E7EA0)
#define PROTO_NPCWATERFLOWERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x61E81B0)
#define PROTO_NPCWATERFLOWERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x61E7ED0)
#define PROTO_NPCWATERFLOWERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61E75D0)
#define PROTO_NPCWATERFLOWERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x61E7400)

namespace Proto
{
	inline static constexpr unsigned int NpcWaterFlowerData_TypeDefinitionIndex = 25981;

	class NpcWaterFlowerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcIdCountPair*>** StaticGet__repeated_npcWaterCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcIdCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(NpcWaterFlowerData_TypeDefinitionIndex)->GetStaticField(0x118A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWaterFlowerData_TypeDefinitionIndex)->GetStaticField(0x118A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIdCountPair*>* npcWaterCountList_; // 0x20
		::System::UInt32 totalCount_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcWaterFlowerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerData*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWaterFlowerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWaterFlowerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TotalCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_GET_TOTALCOUNT_OFFSET))(this);
		}

		::System::Void set_TotalCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_SET_TOTALCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcWaterFlowerData* CreateInstance()
		{
			return ((::Proto::NpcWaterFlowerData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcWaterFlowerData* Clone()
		{
			return ((::Proto::NpcWaterFlowerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcWaterFlowerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWaterFlowerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerData*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::NpcWaterFlowerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerData*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcWaterFlowerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWaterFlowerData*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIdCountPair*>* get_NpcWaterCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcIdCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERDATA_GET_NPCWATERCOUNTLIST_OFFSET))(this);
		}
	};
}
