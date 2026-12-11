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

#define PROTO_HAIRDYESOLIDFLOWERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63786F0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6377C30)
#define PROTO_HAIRDYESOLIDFLOWERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6378850)
#define PROTO_HAIRDYESOLIDFLOWERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6377F10)
#define PROTO_HAIRDYESOLIDFLOWERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63785C0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6378700)
#define PROTO_HAIRDYESOLIDFLOWERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6378560)
#define PROTO_HAIRDYESOLIDFLOWERRSP_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x6378A90)
#define PROTO_HAIRDYESOLIDFLOWERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6378400)
#define PROTO_HAIRDYESOLIDFLOWERRSP_GET_FAILUREFRAGMENT_OFFSET UNITYSDK_OFFSET(0x63786E0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_GET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x6378A80)
#define PROTO_HAIRDYESOLIDFLOWERRSP_GET_ISEXPLODEDHAIR_OFFSET UNITYSDK_OFFSET(0x6378F10)
#define PROTO_HAIRDYESOLIDFLOWERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6378570)
#define PROTO_HAIRDYESOLIDFLOWERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6377DA0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6379050)
#define PROTO_HAIRDYESOLIDFLOWERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6378F20)
#define PROTO_HAIRDYESOLIDFLOWERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63780D0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6378670)
#define PROTO_HAIRDYESOLIDFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6377DB0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6378BA0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6378520)
#define PROTO_HAIRDYESOLIDFLOWERRSP_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x63785B0)
#define PROTO_HAIRDYESOLIDFLOWERRSP_SET_FAILUREFRAGMENT_OFFSET UNITYSDK_OFFSET(0x6378A20)
#define PROTO_HAIRDYESOLIDFLOWERRSP_SET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x6378A30)
#define PROTO_HAIRDYESOLIDFLOWERRSP_SET_ISEXPLODEDHAIR_OFFSET UNITYSDK_OFFSET(0x6378F00)
#define PROTO_HAIRDYESOLIDFLOWERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6378A70)
#define PROTO_HAIRDYESOLIDFLOWERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6378A40)
#define PROTO_HAIRDYESOLIDFLOWERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6378AA0)
#define PROTO_HAIRDYESOLIDFLOWERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6378AD0)
#define PROTO_HAIRDYESOLIDFLOWERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6378290)
#define PROTO_HAIRDYESOLIDFLOWERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63786C0)

namespace Proto
{
	inline static constexpr unsigned int HairDyeSolidFlowerRsp_TypeDefinitionIndex = 29190;

	class HairDyeSolidFlowerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeSolidFlowerRsp_TypeDefinitionIndex)->GetStaticField(0x12D38, 2);
		}
		::Proto::HairDyeItemIdCount* inspirationItem_; // 0x20
		::Proto::HairDyeItemIdCount* failureFragment_; // 0x28
		::System::Boolean isExplodedHair_; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x34
		::System::UInt32 colorId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeSolidFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::HairDyeSolidFlowerRsp* Clone()
		{
			return ((::Proto::HairDyeSolidFlowerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HairDyeSolidFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeSolidFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::HairDyeSolidFlowerRsp* CreateInstance()
		{
			return ((::Proto::HairDyeSolidFlowerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::HairDyeItemIdCount* get_FailureFragment()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_GET_FAILUREFRAGMENT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeSolidFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FailureFragment(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_SET_FAILUREFRAGMENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeSolidFlowerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeSolidFlowerRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_InspirationItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_SET_INSPIRATIONITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HairDyeItemIdCount* get_InspirationItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_GET_INSPIRATIONITEM_OFFSET))(this);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_GET_COLORID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsExplodedHair(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_SET_ISEXPLODEDHAIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsExplodedHair()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_GET_ISEXPLODEDHAIR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::HairDyeSolidFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::HairDyeSolidFlowerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidFlowerRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
