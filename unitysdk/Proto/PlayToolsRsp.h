#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYTOOLSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68E10F0)
#define PROTO_PLAYTOOLSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68E1800)
#define PROTO_PLAYTOOLSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68E0F80)
#define PROTO_PLAYTOOLSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68E1480)
#define PROTO_PLAYTOOLSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68E1870)
#define PROTO_PLAYTOOLSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68E1100)
#define PROTO_PLAYTOOLSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E1670)
#define PROTO_PLAYTOOLSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E1680)
#define PROTO_PLAYTOOLSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68E1440)
#define PROTO_PLAYTOOLSRSP_GET_TOOLS_OFFSET UNITYSDK_OFFSET(0x68E17A0)
#define PROTO_PLAYTOOLSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68E1AC0)
#define PROTO_PLAYTOOLSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68E19D0)
#define PROTO_PLAYTOOLSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68E1510)
#define PROTO_PLAYTOOLSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68E17B0)
#define PROTO_PLAYTOOLSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68E1250)
#define PROTO_PLAYTOOLSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68E1A40)
#define PROTO_PLAYTOOLSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E1A00)
#define PROTO_PLAYTOOLSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68E1300)
#define PROTO_PLAYTOOLSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68E1BF0)
#define PROTO_PLAYTOOLSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68E1330)
#define PROTO_PLAYTOOLSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68E1580)
#define PROTO_PLAYTOOLSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68E1020)

namespace Proto
{
	inline static constexpr unsigned int PlayToolsRsp_TypeDefinitionIndex = 32064;

	class PlayToolsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_tools_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayToolsRsp_TypeDefinitionIndex)->GetStaticField(0x17EE8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayToolsRsp_TypeDefinitionIndex)->GetStaticField(0x17EF0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>* tools_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayToolsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayToolsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayToolsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayToolsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_GET_PARSER_OFFSET))();
		}

		::Proto::PlayToolsRsp* Clone()
		{
			return ((::Proto::PlayToolsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayToolsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayToolsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>* get_Tools()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_GET_TOOLS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayToolsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayToolsRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlayToolsRsp* CreateInstance()
		{
			return ((::Proto::PlayToolsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayToolsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayToolsRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayToolsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayToolsRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYTOOLSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
