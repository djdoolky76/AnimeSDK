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

#define PROTO_CODEXFOODBYCOOKDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7436540)
#define PROTO_CODEXFOODBYCOOKDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7437000)
#define PROTO_CODEXFOODBYCOOKDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7436B20)
#define PROTO_CODEXFOODBYCOOKDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7436620)
#define PROTO_CODEXFOODBYCOOKDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7436550)
#define PROTO_CODEXFOODBYCOOKDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7436880)
#define PROTO_CODEXFOODBYCOOKDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7436940)
#define PROTO_CODEXFOODBYCOOKDATA_GET_DEFAULTRECIPEID_OFFSET UNITYSDK_OFFSET(0x7436870)
#define PROTO_CODEXFOODBYCOOKDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7436990)
#define PROTO_CODEXFOODBYCOOKDATA_GET_FIRSTCOOKINGOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x7436C20)
#define PROTO_CODEXFOODBYCOOKDATA_GET_FIRSTNONCOOKINGOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x7436980)
#define PROTO_CODEXFOODBYCOOKDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7436AB0)
#define PROTO_CODEXFOODBYCOOKDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7436C40)
#define PROTO_CODEXFOODBYCOOKDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7436AE0)
#define PROTO_CODEXFOODBYCOOKDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7436710)
#define PROTO_CODEXFOODBYCOOKDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74365C0)
#define PROTO_CODEXFOODBYCOOKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7436450)
#define PROTO_CODEXFOODBYCOOKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7436D70)
#define PROTO_CODEXFOODBYCOOKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7436BF0)
#define PROTO_CODEXFOODBYCOOKDATA_SET_DEFAULTRECIPEID_OFFSET UNITYSDK_OFFSET(0x7436B10)
#define PROTO_CODEXFOODBYCOOKDATA_SET_FIRSTCOOKINGOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x7436C30)
#define PROTO_CODEXFOODBYCOOKDATA_SET_FIRSTNONCOOKINGOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x7436860)
#define PROTO_CODEXFOODBYCOOKDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7436BC0)
#define PROTO_CODEXFOODBYCOOKDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7436950)
#define PROTO_CODEXFOODBYCOOKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7436F60)
#define PROTO_CODEXFOODBYCOOKDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7436600)
#define PROTO_CODEXFOODBYCOOKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7436810)

namespace Proto
{
	inline static constexpr unsigned int CodexFoodByCookData_TypeDefinitionIndex = 37418;

	class CodexFoodByCookData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexFoodByCookData_TypeDefinitionIndex)->GetStaticField(0x1B4E0, 2);
		}
		::System::Int64 firstCookingObtainedTime_; // 0x20
		::System::UInt32 defaultRecipeId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 firstNonCookingObtainedTime_; // 0x30

		::System::Void _ctor(::Proto::CodexFoodByCookData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFoodByCookData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CodexFoodByCookData* CreateInstance()
		{
			return ((::Proto::CodexFoodByCookData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::CodexFoodByCookData* Clone()
		{
			return ((::Proto::CodexFoodByCookData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_FirstNonCookingObtainedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_SET_FIRSTNONCOOKINGOBTAINEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DefaultRecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_GET_DEFAULTRECIPEID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexFoodByCookData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFoodByCookData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CodexFoodByCookData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexFoodByCookData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_FirstNonCookingObtainedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_GET_FIRSTNONCOOKINGOBTAINEDTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CodexFoodByCookData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexFoodByCookData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CodexFoodByCookData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFoodByCookData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DefaultRecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_SET_DEFAULTRECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexFoodByCookData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFoodByCookData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_FirstCookingObtainedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_GET_FIRSTCOOKINGOBTAINEDTIME_OFFSET))(this);
		}

		::System::Void set_FirstCookingObtainedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_SET_FIRSTCOOKINGOBTAINEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFOODBYCOOKDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
