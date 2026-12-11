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

#define PROTO_MAINSCENECROPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70FA7D0)
#define PROTO_MAINSCENECROPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70FAB80)
#define PROTO_MAINSCENECROPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x70FA8E0)
#define PROTO_MAINSCENECROPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x70FAD50)
#define PROTO_MAINSCENECROPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70FA9D0)
#define PROTO_MAINSCENECROPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70FA820)
#define PROTO_MAINSCENECROPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x70FAD10)
#define PROTO_MAINSCENECROPDATA_GET_CURRENTCROPNUM_OFFSET UNITYSDK_OFFSET(0x70FB1A0)
#define PROTO_MAINSCENECROPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FA690)
#define PROTO_MAINSCENECROPDATA_GET_EXTRACROPNUM_OFFSET UNITYSDK_OFFSET(0x70FA7C0)
#define PROTO_MAINSCENECROPDATA_GET_MAXCROPLIMIT_OFFSET UNITYSDK_OFFSET(0x70FA7E0)
#define PROTO_MAINSCENECROPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70FA7F0)
#define PROTO_MAINSCENECROPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70FAF70)
#define PROTO_MAINSCENECROPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70FAF40)
#define PROTO_MAINSCENECROPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70FAA80)
#define PROTO_MAINSCENECROPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70FAA40)
#define PROTO_MAINSCENECROPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70FAE90)
#define PROTO_MAINSCENECROPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70FA420)
#define PROTO_MAINSCENECROPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FAD20)
#define PROTO_MAINSCENECROPDATA_SET_CURRENTCROPNUM_OFFSET UNITYSDK_OFFSET(0x70FAF30)
#define PROTO_MAINSCENECROPDATA_SET_EXTRACROPNUM_OFFSET UNITYSDK_OFFSET(0x70FAB70)
#define PROTO_MAINSCENECROPDATA_SET_MAXCROPLIMIT_OFFSET UNITYSDK_OFFSET(0x70FA7B0)
#define PROTO_MAINSCENECROPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70FA9A0)
#define PROTO_MAINSCENECROPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x70FB0A0)
#define PROTO_MAINSCENECROPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x70FB0D0)
#define PROTO_MAINSCENECROPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70FAE40)
#define PROTO_MAINSCENECROPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x70FA980)

namespace Proto
{
	inline static constexpr unsigned int MainSceneCropData_TypeDefinitionIndex = 35884;

	class MainSceneCropData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MainSceneCropData_TypeDefinitionIndex)->GetStaticField(0x115D8, 2);
		}
		::System::UInt32 extraCropNum_; // 0x20
		::System::UInt32 maxCropLimit_; // 0x24
		::System::UInt32 currentCropNum_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MainSceneCropData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropData*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_MaxCropLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_SET_MAXCROPLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ExtraCropNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_GET_EXTRACROPNUM_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MaxCropLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_GET_MAXCROPLIMIT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MainSceneCropData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropData*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::MainSceneCropData* CreateInstance()
		{
			return ((::Proto::MainSceneCropData*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::MainSceneCropData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropData*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::MainSceneCropData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MainSceneCropData*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ExtraCropNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_SET_EXTRACROPNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MainSceneCropData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MainSceneCropData*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MainSceneCropData* Clone()
		{
			return ((::Proto::MainSceneCropData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CurrentCropNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_SET_CURRENTCROPNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::MainSceneCropData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropData*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CurrentCropNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATA_GET_CURRENTCROPNUM_OFFSET))(this);
		}
	};
}
