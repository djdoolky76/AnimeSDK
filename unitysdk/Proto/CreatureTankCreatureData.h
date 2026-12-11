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

#define PROTO_CREATURETANKCREATUREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E751F0)
#define PROTO_CREATURETANKCREATUREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E75730)
#define PROTO_CREATURETANKCREATUREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E75610)
#define PROTO_CREATURETANKCREATUREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E74EC0)
#define PROTO_CREATURETANKCREATUREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E75AD0)
#define PROTO_CREATURETANKCREATUREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E74DF0)
#define PROTO_CREATURETANKCREATUREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E75070)
#define PROTO_CREATURETANKCREATUREDATA_GET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x7E756B0)
#define PROTO_CREATURETANKCREATUREDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7E74C40)
#define PROTO_CREATURETANKCREATUREDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7E75710)
#define PROTO_CREATURETANKCREATUREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E74B80)
#define PROTO_CREATURETANKCREATUREDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7E74CA0)
#define PROTO_CREATURETANKCREATUREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E75040)
#define PROTO_CREATURETANKCREATUREDATA_GET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x7E74CB0)
#define PROTO_CREATURETANKCREATUREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E759A0)
#define PROTO_CREATURETANKCREATUREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E75080)
#define PROTO_CREATURETANKCREATUREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E74CC0)
#define PROTO_CREATURETANKCREATUREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E756C0)
#define PROTO_CREATURETANKCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E750D0)
#define PROTO_CREATURETANKCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E75210)
#define PROTO_CREATURETANKCREATUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E74B50)
#define PROTO_CREATURETANKCREATUREDATA_SET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x7E74C80)
#define PROTO_CREATURETANKCREATUREDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7E75200)
#define PROTO_CREATURETANKCREATUREDATA_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7E75720)
#define PROTO_CREATURETANKCREATUREDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7E755E0)
#define PROTO_CREATURETANKCREATUREDATA_SET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x7E74C90)
#define PROTO_CREATURETANKCREATUREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E74C50)
#define PROTO_CREATURETANKCREATUREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E751C0)
#define PROTO_CREATURETANKCREATUREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E74FA0)
#define PROTO_CREATURETANKCREATUREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E755F0)
#define PROTO_CREATURETANKCREATUREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E74F40)

namespace Proto
{
	inline static constexpr unsigned int CreatureTankCreatureData_TypeDefinitionIndex = 27474;

	class CreatureTankCreatureData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankCreatureData_TypeDefinitionIndex)->GetStaticField(0x1E2B8, 2);
		}
		::System::Double sizeScale_; // 0x20
		::System::UInt32 colorVariantId_; // 0x28
		::System::UInt32 configId_; // 0x2C
		::System::UInt32 count_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CreatureTankCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ColorVariantId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_SET_COLORVARIANTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SizeScale(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_SET_SIZESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_GET_GUID_OFFSET))(this);
		}

		::System::Double get_SizeScale()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_GET_SIZESCALE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CreatureTankCreatureData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankCreatureData*&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CreatureTankCreatureData* Clone()
		{
			return ((::Proto::CreatureTankCreatureData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CreatureTankCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreatureTankCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::CreatureTankCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ColorVariantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_GET_COLORVARIANTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CreatureTankCreatureData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreatureTankCreatureData*&))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CreatureTankCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CreatureTankCreatureData* CreateInstance()
		{
			return ((::Proto::CreatureTankCreatureData*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATURETANKCREATUREDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
