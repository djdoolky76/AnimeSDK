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

#define PROTO_CROPRATIOINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DDC030)
#define PROTO_CROPRATIOINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DDC650)
#define PROTO_CROPRATIOINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DDC580)
#define PROTO_CROPRATIOINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7DDC330)
#define PROTO_CROPRATIOINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDBEE0)
#define PROTO_CROPRATIOINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DDC280)
#define PROTO_CROPRATIOINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DDCA40)
#define PROTO_CROPRATIOINFO_GET_CROPID_OFFSET UNITYSDK_OFFSET(0x7DDC540)
#define PROTO_CROPRATIOINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DDC050)
#define PROTO_CROPRATIOINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DDC610)
#define PROTO_CROPRATIOINFO_GET_RATIO_OFFSET UNITYSDK_OFFSET(0x7DDC040)
#define PROTO_CROPRATIOINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DDC550)
#define PROTO_CROPRATIOINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDC410)
#define PROTO_CROPRATIOINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DDC170)
#define PROTO_CROPRATIOINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DDBF90)
#define PROTO_CROPRATIOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DDCA60)
#define PROTO_CROPRATIOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DDC840)
#define PROTO_CROPRATIOINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DDC700)
#define PROTO_CROPRATIOINFO_SET_CROPID_OFFSET UNITYSDK_OFFSET(0x7DDC6F0)
#define PROTO_CROPRATIOINFO_SET_RATIO_OFFSET UNITYSDK_OFFSET(0x7DDCA50)
#define PROTO_CROPRATIOINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DDC810)
#define PROTO_CROPRATIOINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DDC000)
#define PROTO_CROPRATIOINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DDC740)
#define PROTO_CROPRATIOINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DDC3C0)
#define PROTO_CROPRATIOINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7DDBFE0)

namespace Proto
{
	inline static constexpr unsigned int CropRatioInfo_TypeDefinitionIndex = 39328;

	class CropRatioInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropRatioInfo_TypeDefinitionIndex)->GetStaticField(0x1CEA8, 2);
		}
		::System::UInt32 cropId_; // 0x20
		::System::Single ratio_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CropRatioInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropRatioInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CropRatioInfo* CreateInstance()
		{
			return ((::Proto::CropRatioInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_Ratio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_GET_RATIO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CropRatioInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropRatioInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CropRatioInfo* Clone()
		{
			return ((::Proto::CropRatioInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CropId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_GET_CROPID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CropRatioInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropRatioInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CropRatioInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropRatioInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CropId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_SET_CROPID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::CropRatioInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropRatioInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CropRatioInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropRatioInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Ratio(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_SET_RATIO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPRATIOINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
