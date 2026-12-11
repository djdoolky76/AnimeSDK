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

#define PROTO_BEARFRUITINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D93F70)
#define PROTO_BEARFRUITINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D942D0)
#define PROTO_BEARFRUITINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D93ED0)
#define PROTO_BEARFRUITINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7D94550)
#define PROTO_BEARFRUITINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D93D40)
#define PROTO_BEARFRUITINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D93E10)
#define PROTO_BEARFRUITINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D94420)
#define PROTO_BEARFRUITINFO_GET_CROPID_OFFSET UNITYSDK_OFFSET(0x7D94850)
#define PROTO_BEARFRUITINFO_GET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x7D93F80)
#define PROTO_BEARFRUITINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D94430)
#define PROTO_BEARFRUITINFO_GET_FRUITNUM_OFFSET UNITYSDK_OFFSET(0x7D94770)
#define PROTO_BEARFRUITINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D93D00)
#define PROTO_BEARFRUITINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D94860)
#define PROTO_BEARFRUITINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D94780)
#define PROTO_BEARFRUITINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D945F0)
#define PROTO_BEARFRUITINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D93CB0)
#define PROTO_BEARFRUITINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D949C0)
#define PROTO_BEARFRUITINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D94060)
#define PROTO_BEARFRUITINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D94810)
#define PROTO_BEARFRUITINFO_SET_CROPID_OFFSET UNITYSDK_OFFSET(0x7D93CA0)
#define PROTO_BEARFRUITINFO_SET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x7D947C0)
#define PROTO_BEARFRUITINFO_SET_FRUITNUM_OFFSET UNITYSDK_OFFSET(0x7D942C0)
#define PROTO_BEARFRUITINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D94AA0)
#define PROTO_BEARFRUITINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D94990)
#define PROTO_BEARFRUITINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D93F90)
#define PROTO_BEARFRUITINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D94710)
#define PROTO_BEARFRUITINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7D93DF0)

namespace Proto
{
	inline static constexpr unsigned int BearFruitInfo_TypeDefinitionIndex = 39135;

	class BearFruitInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BearFruitInfo_TypeDefinitionIndex)->GetStaticField(0x1CE08, 2);
		}
		::System::String* cropTag_; // 0x20
		::System::UInt32 cropId_; // 0x28
		::System::UInt32 fruitNum_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BearFruitInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BearFruitInfo*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CropId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_SET_CROPID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BearFruitInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BearFruitInfo*&))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_GET_PARSER_OFFSET))();
		}

		static ::Proto::BearFruitInfo* CreateInstance()
		{
			return ((::Proto::BearFruitInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BearFruitInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BearFruitInfo*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_CropTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_GET_CROPTAG_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FruitNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_SET_FRUITNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BearFruitInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BearFruitInfo*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BearFruitInfo* Clone()
		{
			return ((::Proto::BearFruitInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_FruitNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_GET_FRUITNUM_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::BearFruitInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BearFruitInfo*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BearFruitInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BearFruitInfo*&))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CropTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_SET_CROPTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CropId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_GET_CROPID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEARFRUITINFO_TOSTRING_OFFSET))(this);
		}
	};
}
