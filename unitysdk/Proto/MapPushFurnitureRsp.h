#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MapPushFurnitureReq; }
namespace System { class String; }

#define PROTO_MAPPUSHFURNITURERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA4ED0)
#define PROTO_MAPPUSHFURNITURERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA4D40)
#define PROTO_MAPPUSHFURNITURERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA49F0)
#define PROTO_MAPPUSHFURNITURERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA5290)
#define PROTO_MAPPUSHFURNITURERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA51C0)
#define PROTO_MAPPUSHFURNITURERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA4870)
#define PROTO_MAPPUSHFURNITURERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA46D0)
#define PROTO_MAPPUSHFURNITURERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA4C20)
#define PROTO_MAPPUSHFURNITURERSP_GET_OBJPUSHREQ_OFFSET UNITYSDK_OFFSET(0x6BA5270)
#define PROTO_MAPPUSHFURNITURERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA5330)
#define PROTO_MAPPUSHFURNITURERSP_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x6BA5280)
#define PROTO_MAPPUSHFURNITURERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BA4C10)
#define PROTO_MAPPUSHFURNITURERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA5020)
#define PROTO_MAPPUSHFURNITURERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA4B80)
#define PROTO_MAPPUSHFURNITURERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA5150)
#define PROTO_MAPPUSHFURNITURERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA4B30)
#define PROTO_MAPPUSHFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA4770)
#define PROTO_MAPPUSHFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA5370)
#define PROTO_MAPPUSHFURNITURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA4EE0)
#define PROTO_MAPPUSHFURNITURERSP_SET_OBJPUSHREQ_OFFSET UNITYSDK_OFFSET(0x6BA46C0)
#define PROTO_MAPPUSHFURNITURERSP_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x6BA4760)
#define PROTO_MAPPUSHFURNITURERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BA5320)
#define PROTO_MAPPUSHFURNITURERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA55E0)
#define PROTO_MAPPUSHFURNITURERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA4FF0)
#define PROTO_MAPPUSHFURNITURERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA4F20)
#define PROTO_MAPPUSHFURNITURERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA4740)
#define PROTO_MAPPUSHFURNITURERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA46E0)

namespace Proto
{
	inline static constexpr unsigned int MapPushFurnitureRsp_TypeDefinitionIndex = 33492;

	class MapPushFurnitureRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPushFurnitureRsp_TypeDefinitionIndex)->GetStaticField(0x19B28, 2);
		}
		::Proto::MapPushFurnitureReq* objPushReq_; // 0x20
		::System::UInt64 playGUID_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::MapPushFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPushFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP__CCTOR_OFFSET))();
		}

		::System::Void set_ObjPushReq(::Proto::MapPushFurnitureReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPushFurnitureReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_SET_OBJPUSHREQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MapPushFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPushFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MapPushFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPushFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPushFurnitureRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPushFurnitureRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::MapPushFurnitureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPushFurnitureRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MapPushFurnitureRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPushFurnitureRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MapPushFurnitureRsp* CreateInstance()
		{
			return ((::Proto::MapPushFurnitureRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::MapPushFurnitureReq* get_ObjPushReq()
		{
			return ((::Proto::MapPushFurnitureReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_GET_OBJPUSHREQ_OFFSET))(this);
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_GET_PLAYGUID_OFFSET))(this);
		}

		::Proto::MapPushFurnitureRsp* Clone()
		{
			return ((::Proto::MapPushFurnitureRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPUSHFURNITURERSP_TOSTRING_OFFSET))(this);
		}
	};
}
