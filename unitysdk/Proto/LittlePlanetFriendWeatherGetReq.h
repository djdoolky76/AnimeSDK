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

#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7046E80)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70471B0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7046C40)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7046E90)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70472A0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7046BA0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7046D40)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70468A0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_GET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x7046CD0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7047230)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7047270)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7046D50)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7046FB0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7046CF0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70470F0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7046A90)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7046860)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_SET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x7046CE0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7047180)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7047150)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70469C0)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7047280)
#define PROTO_LITTLEPLANETFRIENDWEATHERGETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70470B0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetFriendWeatherGetReq_TypeDefinitionIndex = 35497;

	class LittlePlanetFriendWeatherGetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetFriendWeatherGetReq_TypeDefinitionIndex)->GetStaticField(0x18D60, 2);
		}
		::System::UInt32 friendUid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LittlePlanetFriendWeatherGetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetFriendWeatherGetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FriendUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_GET_FRIENDUID_OFFSET))(this);
		}

		::System::Void set_FriendUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_SET_FRIENDUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetFriendWeatherGetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetFriendWeatherGetReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::LittlePlanetFriendWeatherGetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LittlePlanetFriendWeatherGetReq* Clone()
		{
			return ((::Proto::LittlePlanetFriendWeatherGetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetFriendWeatherGetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::LittlePlanetFriendWeatherGetReq* CreateInstance()
		{
			return ((::Proto::LittlePlanetFriendWeatherGetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::LittlePlanetFriendWeatherGetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetFriendWeatherGetReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETFRIENDWEATHERGETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
