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

#define PROTO_SNOWBALLENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65CCB80)
#define PROTO_SNOWBALLENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65CCBF0)
#define PROTO_SNOWBALLENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x65CCAF0)
#define PROTO_SNOWBALLENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x65CD2E0)
#define PROTO_SNOWBALLENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CD370)
#define PROTO_SNOWBALLENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65CCD50)
#define PROTO_SNOWBALLENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CD360)
#define PROTO_SNOWBALLENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CCFA0)
#define PROTO_SNOWBALLENTITYINFO_GET_DIAMETER_OFFSET UNITYSDK_OFFSET(0x65CCEE0)
#define PROTO_SNOWBALLENTITYINFO_GET_ISLARGESNOWBALL_OFFSET UNITYSDK_OFFSET(0x65CD0F0)
#define PROTO_SNOWBALLENTITYINFO_GET_ISSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x65CD0E0)
#define PROTO_SNOWBALLENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65CC970)
#define PROTO_SNOWBALLENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65CD2B0)
#define PROTO_SNOWBALLENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CC9A0)
#define PROTO_SNOWBALLENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65CCC30)
#define PROTO_SNOWBALLENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CCEF0)
#define PROTO_SNOWBALLENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CC8A0)
#define PROTO_SNOWBALLENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65CD100)
#define PROTO_SNOWBALLENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CCF70)
#define PROTO_SNOWBALLENTITYINFO_SET_DIAMETER_OFFSET UNITYSDK_OFFSET(0x65CD400)
#define PROTO_SNOWBALLENTITYINFO_SET_ISLARGESNOWBALL_OFFSET UNITYSDK_OFFSET(0x65CD410)
#define PROTO_SNOWBALLENTITYINFO_SET_ISSPAWNPOINT_OFFSET UNITYSDK_OFFSET(0x65CCB90)
#define PROTO_SNOWBALLENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65CCF40)
#define PROTO_SNOWBALLENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x65CD0B0)
#define PROTO_SNOWBALLENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x65CCE10)
#define PROTO_SNOWBALLENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65CCBA0)
#define PROTO_SNOWBALLENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x65CCAD0)

namespace Proto
{
	inline static constexpr unsigned int SnowballEntityInfo_TypeDefinitionIndex = 30496;

	class SnowballEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowballEntityInfo_TypeDefinitionIndex)->GetStaticField(0x15690, 2);
		}
		::System::Boolean isLargeSnowball_; // 0x20
		::System::Boolean isSpawnPoint_; // 0x21
		::System::Byte _padding0[0x6];
		::System::Double diameter_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SnowballEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsSpawnPoint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_SET_ISSPAWNPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SnowballEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Double get_Diameter()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_GET_DIAMETER_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowballEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowballEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsSpawnPoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_GET_ISSPAWNPOINT_OFFSET))(this);
		}

		::System::Boolean get_IsLargeSnowball()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_GET_ISLARGESNOWBALL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SnowballEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SnowballEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SnowballEntityInfo* Clone()
		{
			return ((::Proto::SnowballEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SnowballEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowballEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SnowballEntityInfo* CreateInstance()
		{
			return ((::Proto::SnowballEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Diameter(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_SET_DIAMETER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLargeSnowball(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLENTITYINFO_SET_ISLARGESNOWBALL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
