#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LittlePlanetFriendWeatherData; }
namespace System { class String; }

#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x701F920)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x701ED70)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x701F660)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x701F150)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x701EC40)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x701F480)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x701F070)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x701ED60)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x701EF50)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x701F7B0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x701F470)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x701F7F0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x701F340)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x701F1E0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x701ECF0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x701F260)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x701F930)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x701EF10)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_SET_DATA_OFFSET UNITYSDK_OFFSET(0x701F7A0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x701F250)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x701EC10)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x701FAB0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x701F080)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x701ED40)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x701EE40)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetFriendWeatherGetRsp_TypeDefinitionIndex = 35413;

	class LittlePlanetFriendWeatherGetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetFriendWeatherGetRsp_TypeDefinitionIndex)->GetStaticField(0x18D68, 2);
		}
		::Proto::LittlePlanetFriendWeatherData* data_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::LittlePlanetFriendWeatherGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LittlePlanetFriendWeatherGetRsp* CreateInstance()
		{
			return ((::Proto::LittlePlanetFriendWeatherGetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LittlePlanetFriendWeatherData* get_Data()
		{
			return ((::Proto::LittlePlanetFriendWeatherData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_DATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LittlePlanetFriendWeatherGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LittlePlanetFriendWeatherGetRsp* Clone()
		{
			return ((::Proto::LittlePlanetFriendWeatherGetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::LittlePlanetFriendWeatherGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LittlePlanetFriendWeatherGetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetFriendWeatherGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Data(::Proto::LittlePlanetFriendWeatherData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherData*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetFriendWeatherGetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetFriendWeatherGetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
