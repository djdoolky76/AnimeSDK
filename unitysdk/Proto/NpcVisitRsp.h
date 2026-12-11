#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcVisitData; }
namespace Proto { class NpcVisitLimitData; }
namespace System { class String; }

#define PROTO_NPCVISITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6804040)
#define PROTO_NPCVISITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68042C0)
#define PROTO_NPCVISITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6803430)
#define PROTO_NPCVISITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6803A00)
#define PROTO_NPCVISITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68043C0)
#define PROTO_NPCVISITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6803300)
#define PROTO_NPCVISITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6803FE0)
#define PROTO_NPCVISITRSP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6803FD0)
#define PROTO_NPCVISITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6803EB0)
#define PROTO_NPCVISITRSP_GET_LIMITDATA_OFFSET UNITYSDK_OFFSET(0x68040F0)
#define PROTO_NPCVISITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6804050)
#define PROTO_NPCVISITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68040B0)
#define PROTO_NPCVISITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6804100)
#define PROTO_NPCVISITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6803D40)
#define PROTO_NPCVISITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6803BA0)
#define PROTO_NPCVISITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6803FF0)
#define PROTO_NPCVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6803600)
#define PROTO_NPCVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6803720)
#define PROTO_NPCVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6803E70)
#define PROTO_NPCVISITRSP_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6804090)
#define PROTO_NPCVISITRSP_SET_LIMITDATA_OFFSET UNITYSDK_OFFSET(0x68040A0)
#define PROTO_NPCVISITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68042B0)
#define PROTO_NPCVISITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6804280)
#define PROTO_NPCVISITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68040C0)
#define PROTO_NPCVISITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6803930)
#define PROTO_NPCVISITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68032E0)
#define PROTO_NPCVISITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68031A0)

namespace Proto
{
	inline static constexpr unsigned int NpcVisitRsp_TypeDefinitionIndex = 26662;

	class NpcVisitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitRsp_TypeDefinitionIndex)->GetStaticField(0x13DE0, 2);
		}
		::Proto::NpcVisitLimitData* limitData_; // 0x20
		::Proto::NpcVisitData* data_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::NpcVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcVisitRsp* Clone()
		{
			return ((::Proto::NpcVisitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcVisitData* get_Data()
		{
			return ((::Proto::NpcVisitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NpcVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcVisitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Data(::Proto::NpcVisitData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LimitData(::Proto::NpcVisitLimitData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitLimitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_SET_LIMITDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcVisitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcVisitLimitData* get_LimitData()
		{
			return ((::Proto::NpcVisitLimitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_GET_LIMITDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcVisitRsp* CreateInstance()
		{
			return ((::Proto::NpcVisitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
