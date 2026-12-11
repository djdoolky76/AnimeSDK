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

#define PROTO_HAIRDYEGRADIENTDYEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7051810)
#define PROTO_HAIRDYEGRADIENTDYEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7050FC0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7051140)
#define PROTO_HAIRDYEGRADIENTDYEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7051690)
#define PROTO_HAIRDYEGRADIENTDYEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7051BA0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70512C0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7051AC0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x7051860)
#define PROTO_HAIRDYEGRADIENTDYEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7051570)
#define PROTO_HAIRDYEGRADIENTDYEREQ_GET_DYEITEM_OFFSET UNITYSDK_OFFSET(0x7051870)
#define PROTO_HAIRDYEGRADIENTDYEREQ_GET_HAIRID_OFFSET UNITYSDK_OFFSET(0x7051AB0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7051820)
#define PROTO_HAIRDYEGRADIENTDYEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7051C50)
#define PROTO_HAIRDYEGRADIENTDYEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7051720)
#define PROTO_HAIRDYEGRADIENTDYEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70514C0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70510F0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7050EC0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7051880)
#define PROTO_HAIRDYEGRADIENTDYEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7051530)
#define PROTO_HAIRDYEGRADIENTDYEREQ_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x70514B0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_SET_DYEITEM_OFFSET UNITYSDK_OFFSET(0x7050DE0)
#define PROTO_HAIRDYEGRADIENTDYEREQ_SET_HAIRID_OFFSET UNITYSDK_OFFSET(0x7051280)
#define PROTO_HAIRDYEGRADIENTDYEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7051290)
#define PROTO_HAIRDYEGRADIENTDYEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70517E0)
#define PROTO_HAIRDYEGRADIENTDYEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7051AD0)
#define PROTO_HAIRDYEGRADIENTDYEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7050DF0)
#define PROTO_HAIRDYEGRADIENTDYEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7050DC0)

namespace Proto
{
	inline static constexpr unsigned int HairDyeGradientDyeReq_TypeDefinitionIndex = 35527;

	class HairDyeGradientDyeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeGradientDyeReq_TypeDefinitionIndex)->GetStaticField(0x1C0B0, 2);
		}
		::Proto::HairDyeItemIdCount* dyeItem_; // 0x20
		::System::UInt32 hairId_; // 0x28
		::System::UInt32 colorId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeGradientDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ__CCTOR_OFFSET))();
		}

		::System::Void set_DyeItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_SET_DYEITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeGradientDyeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeGradientDyeReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_HairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_SET_HAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeGradientDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::HairDyeGradientDyeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::HairDyeGradientDyeReq* Clone()
		{
			return ((::Proto::HairDyeGradientDyeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HairDyeGradientDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeGradientDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_GET_COLORID_OFFSET))(this);
		}

		::Proto::HairDyeItemIdCount* get_DyeItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_GET_DYEITEM_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_HairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_GET_HAIRID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HairDyeGradientDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeGradientDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::HairDyeGradientDyeReq* CreateInstance()
		{
			return ((::Proto::HairDyeGradientDyeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEGRADIENTDYEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
