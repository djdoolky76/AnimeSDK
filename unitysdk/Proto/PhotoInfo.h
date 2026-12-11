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

#define PROTO_PHOTOINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA4B40)
#define PROTO_PHOTOINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DA5240)
#define PROTO_PHOTOINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DA4C20)
#define PROTO_PHOTOINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7DA57D0)
#define PROTO_PHOTOINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA5120)
#define PROTO_PHOTOINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DA4B60)
#define PROTO_PHOTOINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DA4B50)
#define PROTO_PHOTOINFO_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7DA5220)
#define PROTO_PHOTOINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA4A80)
#define PROTO_PHOTOINFO_GET_PARAM1_OFFSET UNITYSDK_OFFSET(0x7DA5850)
#define PROTO_PHOTOINFO_GET_PARAM2_OFFSET UNITYSDK_OFFSET(0x7DA5890)
#define PROTO_PHOTOINFO_GET_PARAM3_OFFSET UNITYSDK_OFFSET(0x7DA4DE0)
#define PROTO_PHOTOINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DA5700)
#define PROTO_PHOTOINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DA56D0)
#define PROTO_PHOTOINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA4CB0)
#define PROTO_PHOTOINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DA5450)
#define PROTO_PHOTOINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DA51B0)
#define PROTO_PHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DA5620)
#define PROTO_PHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DA4DF0)
#define PROTO_PHOTOINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DA4A50)
#define PROTO_PHOTOINFO_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7DA5560)
#define PROTO_PHOTOINFO_SET_PARAM1_OFFSET UNITYSDK_OFFSET(0x7DA5730)
#define PROTO_PHOTOINFO_SET_PARAM2_OFFSET UNITYSDK_OFFSET(0x7DA5230)
#define PROTO_PHOTOINFO_SET_PARAM3_OFFSET UNITYSDK_OFFSET(0x7DA5610)
#define PROTO_PHOTOINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DA5740)
#define PROTO_PHOTOINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DA5860)
#define PROTO_PHOTOINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA5570)
#define PROTO_PHOTOINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DA5770)
#define PROTO_PHOTOINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA5200)

namespace Proto
{
	inline static constexpr unsigned int PhotoInfo_TypeDefinitionIndex = 39198;

	class PhotoInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PhotoInfo_TypeDefinitionIndex)->GetStaticField(0x1E3E8, 2);
		}
		::System::UInt32 configId_; // 0x20
		::System::UInt32 param1_; // 0x24
		::System::UInt32 param3_; // 0x28
		::System::UInt32 param2_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Param3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_GET_PARAM3_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::PhotoInfo* CreateInstance()
		{
			return ((::Proto::PhotoInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_Param2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_SET_PARAM2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PhotoInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PhotoInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PhotoInfo*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Param3(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_SET_PARAM3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Param1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_SET_PARAM1_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::PhotoInfo* Clone()
		{
			return ((::Proto::PhotoInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Param1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_GET_PARAM1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Param2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO_GET_PARAM2_OFFSET))(this);
		}
	};
}
