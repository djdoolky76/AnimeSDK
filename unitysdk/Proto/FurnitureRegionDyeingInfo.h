#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FURNITUREREGIONDYEINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x658DB70)
#define PROTO_FURNITUREREGIONDYEINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x658DC70)
#define PROTO_FURNITUREREGIONDYEINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x658DBB0)
#define PROTO_FURNITUREREGIONDYEINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x658D310)
#define PROTO_FURNITUREREGIONDYEINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x658D5B0)
#define PROTO_FURNITUREREGIONDYEINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x658D690)
#define PROTO_FURNITUREREGIONDYEINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x658D4E0)
#define PROTO_FURNITUREREGIONDYEINGINFO_GET_COLORBLOCKID_OFFSET UNITYSDK_OFFSET(0x658DD70)
#define PROTO_FURNITUREREGIONDYEINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658D4F0)
#define PROTO_FURNITUREREGIONDYEINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x658DD80)
#define PROTO_FURNITUREREGIONDYEINGINFO_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x658DDB0)
#define PROTO_FURNITUREREGIONDYEINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x658D870)
#define PROTO_FURNITUREREGIONDYEINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x658D740)
#define PROTO_FURNITUREREGIONDYEINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x658D380)
#define PROTO_FURNITUREREGIONDYEINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x658D640)
#define PROTO_FURNITUREREGIONDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x658D890)
#define PROTO_FURNITUREREGIONDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x658D9B0)
#define PROTO_FURNITUREREGIONDYEINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658DC40)
#define PROTO_FURNITUREREGIONDYEINGINFO_SET_COLORBLOCKID_OFFSET UNITYSDK_OFFSET(0x658DB60)
#define PROTO_FURNITUREREGIONDYEINGINFO_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x658D2E0)
#define PROTO_FURNITUREREGIONDYEINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x658D2B0)
#define PROTO_FURNITUREREGIONDYEINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x658DB80)
#define PROTO_FURNITUREREGIONDYEINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x658D910)
#define PROTO_FURNITUREREGIONDYEINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x658D490)
#define PROTO_FURNITUREREGIONDYEINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x658D2F0)

namespace Proto
{
	inline static constexpr unsigned int FurnitureRegionDyeingInfo_TypeDefinitionIndex = 30358;

	class FurnitureRegionDyeingInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FurnitureRegionDyeingInfo_TypeDefinitionIndex)->GetStaticField(0x157E8, 2);
		}
		::System::UInt32 colorBlockId_; // 0x20
		::System::UInt32 regionId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FurnitureRegionDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureRegionDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_RegionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FurnitureRegionDyeingInfo* Clone()
		{
			return ((::Proto::FurnitureRegionDyeingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FurnitureRegionDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FurnitureRegionDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FurnitureRegionDyeingInfo* CreateInstance()
		{
			return ((::Proto::FurnitureRegionDyeingInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::FurnitureRegionDyeingInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureRegionDyeingInfo*&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FurnitureRegionDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureRegionDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FurnitureRegionDyeingInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FurnitureRegionDyeingInfo*&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ColorBlockId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_SET_COLORBLOCKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FurnitureRegionDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureRegionDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ColorBlockId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_GET_COLORBLOCKID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RegionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREREGIONDYEINGINFO_GET_REGIONID_OFFSET))(this);
		}
	};
}
