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

#define PROTO_HAIRDYESOLIDDYERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F60800)
#define PROTO_HAIRDYESOLIDDYERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F60580)
#define PROTO_HAIRDYESOLIDDYERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F5FFC0)
#define PROTO_HAIRDYESOLIDDYERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6F611D0)
#define PROTO_HAIRDYESOLIDDYERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F60D70)
#define PROTO_HAIRDYESOLIDDYERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F5FE70)
#define PROTO_HAIRDYESOLIDDYERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F5FE60)
#define PROTO_HAIRDYESOLIDDYERSP_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x6F611C0)
#define PROTO_HAIRDYESOLIDDYERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F60320)
#define PROTO_HAIRDYESOLIDDYERSP_GET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x6F60D60)
#define PROTO_HAIRDYESOLIDDYERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F60B90)
#define PROTO_HAIRDYESOLIDDYERSP_GET_RAINBOWINSPIRATIONGUID_OFFSET UNITYSDK_OFFSET(0x6F60440)
#define PROTO_HAIRDYESOLIDDYERSP_GET_RAINBOWITEM_OFFSET UNITYSDK_OFFSET(0x6F60D40)
#define PROTO_HAIRDYESOLIDDYERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F602D0)
#define PROTO_HAIRDYESOLIDDYERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F60450)
#define PROTO_HAIRDYESOLIDDYERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F60190)
#define PROTO_HAIRDYESOLIDDYERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F60990)
#define PROTO_HAIRDYESOLIDDYERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5FD30)
#define PROTO_HAIRDYESOLIDDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F60BE0)
#define PROTO_HAIRDYESOLIDDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F60E20)
#define PROTO_HAIRDYESOLIDDYERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F602E0)
#define PROTO_HAIRDYESOLIDDYERSP_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x6F60D50)
#define PROTO_HAIRDYESOLIDDYERSP_SET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x6F60810)
#define PROTO_HAIRDYESOLIDDYERSP_SET_RAINBOWINSPIRATIONGUID_OFFSET UNITYSDK_OFFSET(0x6F5FD20)
#define PROTO_HAIRDYESOLIDDYERSP_SET_RAINBOWITEM_OFFSET UNITYSDK_OFFSET(0x6F5FD80)
#define PROTO_HAIRDYESOLIDDYERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F60BD0)
#define PROTO_HAIRDYESOLIDDYERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F607B0)
#define PROTO_HAIRDYESOLIDDYERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F60B60)
#define PROTO_HAIRDYESOLIDDYERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5FD90)
#define PROTO_HAIRDYESOLIDDYERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F60820)
#define PROTO_HAIRDYESOLIDDYERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6F607E0)

namespace Proto
{
	inline static constexpr unsigned int HairDyeSolidDyeRsp_TypeDefinitionIndex = 35015;

	class HairDyeSolidDyeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeSolidDyeRsp_TypeDefinitionIndex)->GetStaticField(0x1B9D8, 2);
		}
		::Proto::HairDyeItemIdCount* inspirationItem_; // 0x20
		::Proto::HairDyeItemIdCount* rainbowItem_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::UInt32 colorId_; // 0x34
		::System::UInt64 rainbowInspirationGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HairDyeSolidDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RainbowInspirationGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_SET_RAINBOWINSPIRATIONGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeSolidDyeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeSolidDyeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_RainbowItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_SET_RAINBOWITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HairDyeSolidDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeSolidDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeSolidDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::HairDyeSolidDyeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_RainbowInspirationGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_GET_RAINBOWINSPIRATIONGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_InspirationItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_SET_INSPIRATIONITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::HairDyeSolidDyeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::HairDyeItemIdCount* get_RainbowItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_GET_RAINBOWITEM_OFFSET))(this);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HairDyeItemIdCount* get_InspirationItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_GET_INSPIRATIONITEM_OFFSET))(this);
		}

		static ::Proto::HairDyeSolidDyeRsp* CreateInstance()
		{
			return ((::Proto::HairDyeSolidDyeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_GET_COLORID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::HairDyeSolidDyeRsp* Clone()
		{
			return ((::Proto::HairDyeSolidDyeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYERSP_CLONE_OFFSET))(this);
		}
	};
}
