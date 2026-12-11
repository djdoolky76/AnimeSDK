#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CropCareRecord_CaretakerOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CROPCARERECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74EBE20)
#define PROTO_CROPCARERECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74EBE30)
#define PROTO_CROPCARERECORD_CLEARCARETAKER_OFFSET UNITYSDK_OFFSET(0x74ECB10)
#define PROTO_CROPCARERECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x74ECA50)
#define PROTO_CROPCARERECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x74ECD60)
#define PROTO_CROPCARERECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74ECDB0)
#define PROTO_CROPCARERECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74ECC60)
#define PROTO_CROPCARERECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x74EC750)
#define PROTO_CROPCARERECORD_GET_CARECOUNT_OFFSET UNITYSDK_OFFSET(0x74EC890)
#define PROTO_CROPCARERECORD_GET_CARETAKERCASE_OFFSET UNITYSDK_OFFSET(0x74ECE80)
#define PROTO_CROPCARERECORD_GET_CARETAKERNAME_OFFSET UNITYSDK_OFFSET(0x74EC0F0)
#define PROTO_CROPCARERECORD_GET_CARETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x74EBC60)
#define PROTO_CROPCARERECORD_GET_CARETYPE_OFFSET UNITYSDK_OFFSET(0x74ECD50)
#define PROTO_CROPCARERECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74EBCD0)
#define PROTO_CROPCARERECORD_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74EBB80)
#define PROTO_CROPCARERECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74ECE90)
#define PROTO_CROPCARERECORD_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x74EBA90)
#define PROTO_CROPCARERECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74EC760)
#define PROTO_CROPCARERECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EB990)
#define PROTO_CROPCARERECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74ECB20)
#define PROTO_CROPCARERECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EBC70)
#define PROTO_CROPCARERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EC100)
#define PROTO_CROPCARERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74EC2C0)
#define PROTO_CROPCARERECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74EC0C0)
#define PROTO_CROPCARERECORD_SET_CARECOUNT_OFFSET UNITYSDK_OFFSET(0x74ECD40)
#define PROTO_CROPCARERECORD_SET_CARETAKERNAME_OFFSET UNITYSDK_OFFSET(0x74EBA40)
#define PROTO_CROPCARERECORD_SET_CARETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x74EBCC0)
#define PROTO_CROPCARERECORD_SET_CARETYPE_OFFSET UNITYSDK_OFFSET(0x74ECB00)
#define PROTO_CROPCARERECORD_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74EBC30)
#define PROTO_CROPCARERECORD_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x74EBB50)
#define PROTO_CROPCARERECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74ECE50)
#define PROTO_CROPCARERECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x74EBDF0)
#define PROTO_CROPCARERECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x74EC980)
#define PROTO_CROPCARERECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74EC960)
#define PROTO_CROPCARERECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x74EC8A0)

namespace Proto
{
	inline static constexpr unsigned int CropCareRecord_TypeDefinitionIndex = 37840;

	class CropCareRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropCareRecord_TypeDefinitionIndex)->GetStaticField(0x113D8, 2);
		}
		::System::String* caretakerName_; // 0x20
		::System::Object* caretaker_; // 0x28
		::Proto::CropCareRecord_CaretakerOneofCase caretakerCase_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 careTimestamp_; // 0x38
		::System::UInt32 careType_; // 0x40
		::System::UInt32 careCount_; // 0x44

		::System::Void _ctor(::Proto::CropCareRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropCareRecord*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CropCareRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropCareRecord*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_CareTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_CARETIMESTAMP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CropCareRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropCareRecord*&))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CareTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_SET_CARETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PlayerUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_PLAYERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_CaretakerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_CARETAKERNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CropCareRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropCareRecord*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CareCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_CARECOUNT_OFFSET))(this);
		}

		::System::Void set_CaretakerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_SET_CARETAKERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_CareType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_SET_CARETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearCaretaker()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_CLEARCARETAKER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CropCareRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropCareRecord*&))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CareCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_SET_CARECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CareType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_CARETYPE_OFFSET))(this);
		}

		::Proto::CropCareRecord* Clone()
		{
			return ((::Proto::CropCareRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_CLONE_OFFSET))(this);
		}

		static ::Proto::CropCareRecord* CreateInstance()
		{
			return ((::Proto::CropCareRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CropCareRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropCareRecord*))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CropCareRecord_CaretakerOneofCase get_CaretakerCase()
		{
			return ((::Proto::CropCareRecord_CaretakerOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_CARETAKERCASE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORD_GET_PARSER_OFFSET))();
		}
	};
}
