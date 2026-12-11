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

#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8CD60)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D8D650)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D8CF60)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D8D050)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8D270)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D8D330)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8D4B0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8CDB0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D8CCF0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D8D320)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D8D520)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8D3D0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D8D170)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8CED0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8D4C0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8D6D0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8CD70)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D8CF50)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D8CF20)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D8CD30)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D8D3E0)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D8D030)
#define PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D8CFF0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaGalaxyTravelNoteOpenedReportRsp_TypeDefinitionIndex = 26838;

	class StellarSeaGalaxyTravelNoteOpenedReportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaGalaxyTravelNoteOpenedReportRsp_TypeDefinitionIndex)->GetStaticField(0x14930, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp* Clone()
		{
			return ((::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaGalaxyTravelNoteOpenedReportRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGALAXYTRAVELNOTEOPENEDREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
