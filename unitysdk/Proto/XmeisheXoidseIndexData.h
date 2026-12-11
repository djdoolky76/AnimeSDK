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

#define PROTO_XMEISHEXOIDSEINDEXDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7035830)
#define PROTO_XMEISHEXOIDSEINDEXDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70355B0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7035630)
#define PROTO_XMEISHEXOIDSEINDEXDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7035A20)
#define PROTO_XMEISHEXOIDSEINDEXDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7035320)
#define PROTO_XMEISHEXOIDSEINDEXDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70351C0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x70357F0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70353D0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7035080)
#define PROTO_XMEISHEXOIDSEINDEXDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x70357E0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70358C0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70357D0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70350C0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70352D0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7035270)
#define PROTO_XMEISHEXOIDSEINDEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70356C0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7035880)
#define PROTO_XMEISHEXOIDSEINDEXDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x7035260)
#define PROTO_XMEISHEXOIDSEINDEXDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70359F0)
#define PROTO_XMEISHEXOIDSEINDEXDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7035800)
#define PROTO_XMEISHEXOIDSEINDEXDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x70354E0)
#define PROTO_XMEISHEXOIDSEINDEXDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7035840)
#define PROTO_XMEISHEXOIDSEINDEXDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7035060)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseIndexData_TypeDefinitionIndex = 35468;

	class XmeisheXoidseIndexData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseIndexData_TypeDefinitionIndex)->GetStaticField(0x17A88, 2);
		}
		::System::UInt32 status_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::XmeisheXoidseIndexData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseIndexData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::XmeisheXoidseIndexData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseIndexData*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Status(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseIndexData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseIndexData*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::XmeisheXoidseIndexData* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseIndexData*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::XmeisheXoidseIndexData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseIndexData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Status()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseIndexData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseIndexData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseIndexData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseIndexData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::XmeisheXoidseIndexData* Clone()
		{
			return ((::Proto::XmeisheXoidseIndexData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEINDEXDATA_CLONE_OFFSET))(this);
		}
	};
}
