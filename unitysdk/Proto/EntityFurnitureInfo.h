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
namespace Proto { class FurnitureRegionDyeingInfo; }
namespace System { class String; }

#define PROTO_ENTITYFURNITUREINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F56130)
#define PROTO_ENTITYFURNITUREINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F55400)
#define PROTO_ENTITYFURNITUREINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F55980)
#define PROTO_ENTITYFURNITUREINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7F55E10)
#define PROTO_ENTITYFURNITUREINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F55AB0)
#define PROTO_ENTITYFURNITUREINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F55620)
#define PROTO_ENTITYFURNITUREINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F562D0)
#define PROTO_ENTITYFURNITUREINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F552E0)
#define PROTO_ENTITYFURNITUREINFO_GET_FURNITUREREGIONDYEINGINFOLIST_OFFSET UNITYSDK_OFFSET(0x7F55610)
#define PROTO_ENTITYFURNITUREINFO_GET_INTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0x7F562C0)
#define PROTO_ENTITYFURNITUREINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F554F0)
#define PROTO_ENTITYFURNITUREINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F55FC0)
#define PROTO_ENTITYFURNITUREINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F55CE0)
#define PROTO_ENTITYFURNITUREINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F55E60)
#define PROTO_ENTITYFURNITUREINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F55BC0)
#define PROTO_ENTITYFURNITUREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F55D60)
#define PROTO_ENTITYFURNITUREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F56170)
#define PROTO_ENTITYFURNITUREINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F56140)
#define PROTO_ENTITYFURNITUREINFO_SET_INTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0x7F560F0)
#define PROTO_ENTITYFURNITUREINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F55CB0)
#define PROTO_ENTITYFURNITUREINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F56100)
#define PROTO_ENTITYFURNITUREINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F55520)
#define PROTO_ENTITYFURNITUREINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F55EB0)
#define PROTO_ENTITYFURNITUREINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7F55C00)

namespace Proto
{
	inline static constexpr unsigned int EntityFurnitureInfo_TypeDefinitionIndex = 39901;

	class EntityFurnitureInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FurnitureRegionDyeingInfo*>** StaticGet__repeated_furnitureRegionDyeingInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FurnitureRegionDyeingInfo*>**)Il2CppClass::FromTypeDefinitionIndex(EntityFurnitureInfo_TypeDefinitionIndex)->GetStaticField(0x1A238, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityFurnitureInfo_TypeDefinitionIndex)->GetStaticField(0x1A240, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>* furnitureRegionDyeingInfoList_; // 0x20
		::System::UInt32 interactCount_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityFurnitureInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFurnitureInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>* get_FurnitureRegionDyeingInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_GET_FURNITUREREGIONDYEINGINFOLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityFurnitureInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFurnitureInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityFurnitureInfo* CreateInstance()
		{
			return ((::Proto::EntityFurnitureInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EntityFurnitureInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFurnitureInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityFurnitureInfo* Clone()
		{
			return ((::Proto::EntityFurnitureInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityFurnitureInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityFurnitureInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_InteractCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_SET_INTERACTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_InteractCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_GET_INTERACTCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityFurnitureInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityFurnitureInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityFurnitureInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFurnitureInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFURNITUREINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
