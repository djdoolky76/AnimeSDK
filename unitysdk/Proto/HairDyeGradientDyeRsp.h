#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HairDyeItemIdCount; }
namespace System { class String; }

#define PROTO_HAIRDYEGRADIENTDYERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71B4670)
#define PROTO_HAIRDYEGRADIENTDYERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71B4020)
#define PROTO_HAIRDYEGRADIENTDYERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71B4F30)
#define PROTO_HAIRDYEGRADIENTDYERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71B4690)
#define PROTO_HAIRDYEGRADIENTDYERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B5190)
#define PROTO_HAIRDYEGRADIENTDYERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71B44A0)
#define PROTO_HAIRDYEGRADIENTDYERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B4680)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x71B3D40)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B4870)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x71B3FD0)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71B4600)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_RAINBOWINSPIRATIONGUID_OFFSET UNITYSDK_OFFSET(0x71B53B0)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_RAINBOWITEM_OFFSET UNITYSDK_OFFSET(0x71B4010)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_REGIONCOLORID_OFFSET UNITYSDK_OFFSET(0x71B4860)
#define PROTO_HAIRDYEGRADIENTDYERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71B4000)
#define PROTO_HAIRDYEGRADIENTDYERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71B5240)
#define PROTO_HAIRDYEGRADIENTDYERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B4990)
#define PROTO_HAIRDYEGRADIENTDYERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71B42D0)
#define PROTO_HAIRDYEGRADIENTDYERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B5100)
#define PROTO_HAIRDYEGRADIENTDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B3D80)
#define PROTO_HAIRDYEGRADIENTDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71B4AC0)
#define PROTO_HAIRDYEGRADIENTDYERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B5150)
#define PROTO_HAIRDYEGRADIENTDYERSP_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x71B3FE0)
#define PROTO_HAIRDYEGRADIENTDYERSP_SET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x71B53C0)
#define PROTO_HAIRDYEGRADIENTDYERSP_SET_RAINBOWINSPIRATIONGUID_OFFSET UNITYSDK_OFFSET(0x71B4F20)
#define PROTO_HAIRDYEGRADIENTDYERSP_SET_RAINBOWITEM_OFFSET UNITYSDK_OFFSET(0x71B3FB0)
#define PROTO_HAIRDYEGRADIENTDYERSP_SET_REGIONCOLORID_OFFSET UNITYSDK_OFFSET(0x71B3FF0)
#define PROTO_HAIRDYEGRADIENTDYERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71B3FC0)
#define PROTO_HAIRDYEGRADIENTDYERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71B3D50)
#define PROTO_HAIRDYEGRADIENTDYERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71B4640)
#define PROTO_HAIRDYEGRADIENTDYERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71B3A50)
#define PROTO_HAIRDYEGRADIENTDYERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71B3B40)
#define PROTO_HAIRDYEGRADIENTDYERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71B3B20)

namespace Proto
{
	inline static constexpr unsigned int HairDyeGradientDyeRsp_TypeDefinitionIndex = 36352;

	class HairDyeGradientDyeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeGradientDyeRsp_TypeDefinitionIndex)->GetStaticField(0x1C5F8, 2);
		}
		::Proto::HairDyeItemIdCount* inspirationItem_; // 0x20
		::Proto::HairDyeItemIdCount* rainbowItem_; // 0x28
		::System::UInt32 colorId_; // 0x30
		::System::UInt32 regionColorId_; // 0x34
		::System::UInt64 rainbowInspirationGuid_; // 0x38
		::System::Int32 retcode_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeGradientDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_COLORID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RainbowItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_SET_RAINBOWITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HairDyeItemIdCount* get_InspirationItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_INSPIRATIONITEM_OFFSET))(this);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegionColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_SET_REGIONCOLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::HairDyeItemIdCount* get_RainbowItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_RAINBOWITEM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HairDyeGradientDyeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HairDyeGradientDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeGradientDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HairDyeGradientDyeRsp* Clone()
		{
			return ((::Proto::HairDyeGradientDyeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RegionColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_REGIONCOLORID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RainbowInspirationGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_SET_RAINBOWINSPIRATIONGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeGradientDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeGradientDyeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeGradientDyeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::HairDyeGradientDyeRsp* CreateInstance()
		{
			return ((::Proto::HairDyeGradientDyeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::HairDyeGradientDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_RainbowInspirationGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_GET_RAINBOWINSPIRATIONGUID_OFFSET))(this);
		}

		::System::Void set_InspirationItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYERSP_SET_INSPIRATIONITEM_OFFSET))(this, E195662459BB85EA);
		}
	};
}
