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

#define PROTO_CODEXMATURETREEFRUITDETAIL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA3790)
#define PROTO_CODEXMATURETREEFRUITDETAIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CA3AC0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CA34C0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_CLONE_OFFSET UNITYSDK_OFFSET(0x7CA3560)
#define PROTO_CODEXMATURETREEFRUITDETAIL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA3310)
#define PROTO_CODEXMATURETREEFRUITDETAIL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CA3CF0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA37A0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA39A0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_GET_FRUITITEMID_OFFSET UNITYSDK_OFFSET(0x7CA3380)
#define PROTO_CODEXMATURETREEFRUITDETAIL_GET_HARVESTEDCOUNT_OFFSET UNITYSDK_OFFSET(0x7CA3960)
#define PROTO_CODEXMATURETREEFRUITDETAIL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CA3730)
#define PROTO_CODEXMATURETREEFRUITDETAIL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CA3390)
#define PROTO_CODEXMATURETREEFRUITDETAIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA3210)
#define PROTO_CODEXMATURETREEFRUITDETAIL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CA3640)
#define PROTO_CODEXMATURETREEFRUITDETAIL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA32D0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA3BC0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA37B0)
#define PROTO_CODEXMATURETREEFRUITDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA3970)
#define PROTO_CODEXMATURETREEFRUITDETAIL_SET_FRUITITEMID_OFFSET UNITYSDK_OFFSET(0x7CA3550)
#define PROTO_CODEXMATURETREEFRUITDETAIL_SET_HARVESTEDCOUNT_OFFSET UNITYSDK_OFFSET(0x7CA3C40)
#define PROTO_CODEXMATURETREEFRUITDETAIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CA3250)
#define PROTO_CODEXMATURETREEFRUITDETAIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CA3760)
#define PROTO_CODEXMATURETREEFRUITDETAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA3C50)
#define PROTO_CODEXMATURETREEFRUITDETAIL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CA3280)
#define PROTO_CODEXMATURETREEFRUITDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA3230)

namespace Proto
{
	inline static constexpr unsigned int CodexMatureTreeFruitDetail_TypeDefinitionIndex = 38559;

	class CodexMatureTreeFruitDetail : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexMatureTreeFruitDetail_TypeDefinitionIndex)->GetStaticField(0x1B500, 2);
		}
		::System::UInt32 harvestedCount_; // 0x20
		::System::UInt32 fruitItemId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexMatureTreeFruitDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeFruitDetail*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CodexMatureTreeFruitDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeFruitDetail*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexMatureTreeFruitDetail*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexMatureTreeFruitDetail*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::CodexMatureTreeFruitDetail* CreateInstance()
		{
			return ((::Proto::CodexMatureTreeFruitDetail*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_FruitItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_GET_FRUITITEMID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FruitItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_SET_FRUITITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexMatureTreeFruitDetail* Clone()
		{
			return ((::Proto::CodexMatureTreeFruitDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CodexMatureTreeFruitDetail* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexMatureTreeFruitDetail*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_HarvestedCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_GET_HARVESTEDCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_HarvestedCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_SET_HARVESTEDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CodexMatureTreeFruitDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeFruitDetail*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CodexMatureTreeFruitDetail*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeFruitDetail*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEFRUITDETAIL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
