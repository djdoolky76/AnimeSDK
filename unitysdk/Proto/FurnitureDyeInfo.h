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

#define PROTO_FURNITUREDYEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63B0A70)
#define PROTO_FURNITUREDYEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63B0790)
#define PROTO_FURNITUREDYEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x63B01F0)
#define PROTO_FURNITUREDYEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x63B0A80)
#define PROTO_FURNITUREDYEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B0910)
#define PROTO_FURNITUREDYEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63B0500)
#define PROTO_FURNITUREDYEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B0A30)
#define PROTO_FURNITUREDYEINFO_GET_COLORBLOCKID_OFFSET UNITYSDK_OFFSET(0x63B0090)
#define PROTO_FURNITUREDYEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B00A0)
#define PROTO_FURNITUREDYEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63B0B20)
#define PROTO_FURNITUREDYEINFO_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x63B0760)
#define PROTO_FURNITUREDYEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63B0770)
#define PROTO_FURNITUREDYEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B02C0)
#define PROTO_FURNITUREDYEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63B03F0)
#define PROTO_FURNITUREDYEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63AFF70)
#define PROTO_FURNITUREDYEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B0890)
#define PROTO_FURNITUREDYEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63B05B0)
#define PROTO_FURNITUREDYEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B0280)
#define PROTO_FURNITUREDYEINFO_SET_COLORBLOCKID_OFFSET UNITYSDK_OFFSET(0x63B0B10)
#define PROTO_FURNITUREDYEINFO_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x63B0B60)
#define PROTO_FURNITUREDYEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63B01C0)
#define PROTO_FURNITUREDYEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x63B0A40)
#define PROTO_FURNITUREDYEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x63AFFC0)
#define PROTO_FURNITUREDYEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63B09C0)
#define PROTO_FURNITUREDYEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x63B09E0)

namespace Proto
{
	inline static constexpr unsigned int FurnitureDyeInfo_TypeDefinitionIndex = 29345;

	class FurnitureDyeInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FurnitureDyeInfo_TypeDefinitionIndex)->GetStaticField(0x130A0, 2);
		}
		::System::UInt32 colorBlockId_; // 0x20
		::System::UInt32 regionId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FurnitureDyeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureDyeInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FurnitureDyeInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FurnitureDyeInfo*&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ColorBlockId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_GET_COLORBLOCKID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FurnitureDyeInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureDyeInfo*&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RegionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_GET_REGIONID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FurnitureDyeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureDyeInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FurnitureDyeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FurnitureDyeInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FurnitureDyeInfo* CreateInstance()
		{
			return ((::Proto::FurnitureDyeInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FurnitureDyeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FurnitureDyeInfo*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FurnitureDyeInfo* Clone()
		{
			return ((::Proto::FurnitureDyeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ColorBlockId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_SET_COLORBLOCKID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_RegionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FURNITUREDYEINFO_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
