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

#define PROTO_UPDATEMEMORYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD2640)
#define PROTO_UPDATEMEMORYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD2980)
#define PROTO_UPDATEMEMORYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD2380)
#define PROTO_UPDATEMEMORYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD2A10)
#define PROTO_UPDATEMEMORYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD2720)
#define PROTO_UPDATEMEMORYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD2510)
#define PROTO_UPDATEMEMORYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD2230)
#define PROTO_UPDATEMEMORYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD2BB0)
#define PROTO_UPDATEMEMORYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD27F0)
#define PROTO_UPDATEMEMORYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CD2370)
#define PROTO_UPDATEMEMORYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD2A00)
#define PROTO_UPDATEMEMORYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD2240)
#define PROTO_UPDATEMEMORYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD2410)
#define PROTO_UPDATEMEMORYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD25B0)
#define PROTO_UPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD2CD0)
#define PROTO_UPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD2830)
#define PROTO_UPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD2B70)
#define PROTO_UPDATEMEMORYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CD2600)
#define PROTO_UPDATEMEMORYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD2200)
#define PROTO_UPDATEMEMORYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD2610)
#define PROTO_UPDATEMEMORYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD2650)
#define PROTO_UPDATEMEMORYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD27D0)
#define PROTO_UPDATEMEMORYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD2B30)

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoryRsp_TypeDefinitionIndex = 38675;

	class UpdateMemoryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoryRsp_TypeDefinitionIndex)->GetStaticField(0x179C8, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::UpdateMemoryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateMemoryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateMemoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateMemoryRsp* CreateInstance()
		{
			return ((::Proto::UpdateMemoryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateMemoryRsp* Clone()
		{
			return ((::Proto::UpdateMemoryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
