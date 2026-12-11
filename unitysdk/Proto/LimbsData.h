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

#define PROTO_LIMBSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7C640)
#define PROTO_LIMBSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E7C8C0)
#define PROTO_LIMBSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E7CBC0)
#define PROTO_LIMBSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E7CED0)
#define PROTO_LIMBSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7D120)
#define PROTO_LIMBSDATA_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x6E7C6E0)
#define PROTO_LIMBSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E7C7F0)
#define PROTO_LIMBSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7D6C0)
#define PROTO_LIMBSDATA_GET_COLID2_OFFSET UNITYSDK_OFFSET(0x6E7C690)
#define PROTO_LIMBSDATA_GET_COLID_OFFSET UNITYSDK_OFFSET(0x6E7CC80)
#define PROTO_LIMBSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7D060)
#define PROTO_LIMBSDATA_GET_FIRSTID_OFFSET UNITYSDK_OFFSET(0x6E7CCA0)
#define PROTO_LIMBSDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E7CEC0)
#define PROTO_LIMBSDATA_GET_MAKEGUID_OFFSET UNITYSDK_OFFSET(0x6E7CC90)
#define PROTO_LIMBSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E7D190)
#define PROTO_LIMBSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E7CCB0)
#define PROTO_LIMBSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E7C6A0)
#define PROTO_LIMBSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E7C6F0)
#define PROTO_LIMBSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7C650)
#define PROTO_LIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E7CDE0)
#define PROTO_LIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7D2C0)
#define PROTO_LIMBSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7D030)
#define PROTO_LIMBSDATA_SET_COLID2_OFFSET UNITYSDK_OFFSET(0x6E7D6D0)
#define PROTO_LIMBSDATA_SET_COLID_OFFSET UNITYSDK_OFFSET(0x6E7D2B0)
#define PROTO_LIMBSDATA_SET_FIRSTID_OFFSET UNITYSDK_OFFSET(0x6E7D1C0)
#define PROTO_LIMBSDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6E7CEB0)
#define PROTO_LIMBSDATA_SET_MAKEGUID_OFFSET UNITYSDK_OFFSET(0x6E7D2A0)
#define PROTO_LIMBSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E7D1D0)
#define PROTO_LIMBSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E7CB90)
#define PROTO_LIMBSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E7D200)
#define PROTO_LIMBSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E7CFD0)
#define PROTO_LIMBSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E7CC60)

namespace Proto
{
	inline static constexpr unsigned int LimbsData_TypeDefinitionIndex = 34903;

	class LimbsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LimbsData_TypeDefinitionIndex)->GetStaticField(0x115C8, 2);
		}
		::System::UInt32 iD_; // 0x20
		::System::UInt32 colID2_; // 0x24
		::System::UInt64 makeGUID_; // 0x28
		::System::UInt32 colID_; // 0x30
		::System::UInt32 firstID_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimbsData*))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LimbsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LimbsData*&))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ColID2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_GET_COLID2_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimbsData*))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LimbsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimbsData*&))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LimbsData*))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ColID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_GET_COLID_OFFSET))(this);
		}

		::System::UInt64 get_MakeGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_GET_MAKEGUID_OFFSET))(this);
		}

		::System::UInt32 get_FirstID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_GET_FIRSTID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_GET_ID_OFFSET))(this);
		}

		::Proto::LimbsData* Clone()
		{
			return ((::Proto::LimbsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::LimbsData* CreateInstance()
		{
			return ((::Proto::LimbsData*(*)())((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_FirstID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_SET_FIRSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_MakeGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_SET_MAKEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_SET_COLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LimbsData*))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ColID2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LIMBSDATA_SET_COLID2_OFFSET))(this, E195662459BB85EA);
		}
	};
}
