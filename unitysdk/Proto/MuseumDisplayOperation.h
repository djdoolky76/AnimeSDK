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

#define PROTO_MUSEUMDISPLAYOPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB9290)
#define PROTO_MUSEUMDISPLAYOPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CB8F10)
#define PROTO_MUSEUMDISPLAYOPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CB8E80)
#define PROTO_MUSEUMDISPLAYOPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x6CB9080)
#define PROTO_MUSEUMDISPLAYOPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB8D20)
#define PROTO_MUSEUMDISPLAYOPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CB8B00)
#define PROTO_MUSEUMDISPLAYOPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB9280)
#define PROTO_MUSEUMDISPLAYOPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB88D0)
#define PROTO_MUSEUMDISPLAYOPERATION_GET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x6CB8BB0)
#define PROTO_MUSEUMDISPLAYOPERATION_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0x6CB92D0)
#define PROTO_MUSEUMDISPLAYOPERATION_GET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x6CB95B0)
#define PROTO_MUSEUMDISPLAYOPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CB8BC0)
#define PROTO_MUSEUMDISPLAYOPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CB9150)
#define PROTO_MUSEUMDISPLAYOPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB8E40)
#define PROTO_MUSEUMDISPLAYOPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CB89F0)
#define PROTO_MUSEUMDISPLAYOPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB8DD0)
#define PROTO_MUSEUMDISPLAYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB92E0)
#define PROTO_MUSEUMDISPLAYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB9380)
#define PROTO_MUSEUMDISPLAYOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB9110)
#define PROTO_MUSEUMDISPLAYOPERATION_SET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x6CB8C30)
#define PROTO_MUSEUMDISPLAYOPERATION_SET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0x6CB8C40)
#define PROTO_MUSEUMDISPLAYOPERATION_SET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x6CB8E70)
#define PROTO_MUSEUMDISPLAYOPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CB8C00)
#define PROTO_MUSEUMDISPLAYOPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CB92A0)
#define PROTO_MUSEUMDISPLAYOPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB8C50)
#define PROTO_MUSEUMDISPLAYOPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CB9030)
#define PROTO_MUSEUMDISPLAYOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB8E20)

namespace Proto
{
	inline static constexpr unsigned int MuseumDisplayOperation_TypeDefinitionIndex = 34176;

	class MuseumDisplayOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumDisplayOperation_TypeDefinitionIndex)->GetStaticField(0x17690, 2);
		}
		::System::UInt32 entryPointId_; // 0x20
		::System::Boolean isDisplay_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 itemConfId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumDisplayOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDisplayOperation*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::MuseumDisplayOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDisplayOperation*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_EntryPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_GET_ENTRYPOINTID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntryPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_SET_ENTRYPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDisplay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_SET_ISDISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::MuseumDisplayOperation* CreateInstance()
		{
			return ((::Proto::MuseumDisplayOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MuseumDisplayOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDisplayOperation*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemConfId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_SET_ITEMCONFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::MuseumDisplayOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDisplayOperation*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::MuseumDisplayOperation* Clone()
		{
			return ((::Proto::MuseumDisplayOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::MuseumDisplayOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumDisplayOperation*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsDisplay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_GET_ISDISPLAY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumDisplayOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumDisplayOperation*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemConfId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDISPLAYOPERATION_GET_ITEMCONFID_OFFSET))(this);
		}
	};
}
