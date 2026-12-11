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

#define PROTO_HAIRDYEGRADIENTFLOWERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70E47D0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70E51A0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70E4940)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70E5540)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E4810)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70E4C00)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E4A80)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x70E53E0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E57F0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x70E5530)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_ISEXPLODEDHAIR_OFFSET UNITYSDK_OFFSET(0x70E56B0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70E4A90)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_REGIONCOLORID_OFFSET UNITYSDK_OFFSET(0x70E53F0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70E53D0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70E56C0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E4AD0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70E5360)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E48C0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E5400)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70E4DF0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E57B0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x70E4930)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x70E57A0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_ISEXPLODEDHAIR_OFFSET UNITYSDK_OFFSET(0x70E5350)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_REGIONCOLORID_OFFSET UNITYSDK_OFFSET(0x70E5190)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70E5910)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70E47E0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70E47A0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E5920)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70E55D0)
#define PROTO_HAIRDYEGRADIENTFLOWERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70E4910)

namespace Proto
{
	inline static constexpr unsigned int HairDyeGradientFlowerRsp_TypeDefinitionIndex = 35828;

	class HairDyeGradientFlowerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeGradientFlowerRsp_TypeDefinitionIndex)->GetStaticField(0x1C600, 2);
		}
		::Proto::HairDyeItemIdCount* inspirationItem_; // 0x20
		::System::UInt32 regionColorId_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::UInt32 colorId_; // 0x30
		::System::Boolean isExplodedHair_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeGradientFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::HairDyeGradientFlowerRsp* CreateInstance()
		{
			return ((::Proto::HairDyeGradientFlowerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeGradientFlowerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeGradientFlowerRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::HairDyeGradientFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeGradientFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeGradientFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RegionColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_REGIONCOLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsExplodedHair(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_ISEXPLODEDHAIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HairDyeGradientFlowerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_COLORID_OFFSET))(this);
		}

		::System::UInt32 get_RegionColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_REGIONCOLORID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::HairDyeItemIdCount* get_InspirationItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_INSPIRATIONITEM_OFFSET))(this);
		}

		::Proto::HairDyeGradientFlowerRsp* Clone()
		{
			return ((::Proto::HairDyeGradientFlowerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsExplodedHair()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_ISEXPLODEDHAIR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::HairDyeGradientFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InspirationItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_INSPIRATIONITEM_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTFLOWERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
